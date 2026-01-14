                                                                          
                                                                           
                                                                           
                                                                           
                                                                           
                                                                           
                                                                           
                                                                           
                                                                           
                                                                           
                                                                           
                                                                           
/************************************************************************/
/*    File Version: V1.00                                               */
/*    Date Generated(DD/MM/YYYY): 09/08/2013                            */
/************************************************************************/

#include "interrupt_handlers.h"

typedef void (*fp) (void);
extern void PowerON_Reset (void);
extern void stack (void);

#define FVECT_SECT          __attribute__ ((section (".fvectors")))

const void *HardwareVectors[] FVECT_SECT  = {
//;0xffffff80  MDES  Endian Select Register
#ifdef __RX_LITTLE_ENDIAN__ 
(fp)0xffffffff,
#endif
#ifdef __RX_BIG_ENDIAN__ 
(fp)0xfffffff8,
#endif
//;0xffffff84  Reserved
    (fp)0,
//;0xffffff88  OFS1
    (fp)0xFFFFFFFF,
//;0xffffff8C  OFS0
    (fp)0xFFFFFFFF,
//;0xffffff90  Reserved
    (fp)0,
//;0xffffff94  Reserved
    (fp)0,
//;0xffffff98  Reserved
    (fp)0,
//;0xffffff9C  Reserved
    (fp)0,
//;0xffffffA0  Reserved
    (fp)0xFFFFFFFF,
//;0xffffffA4  Reserved
    (fp)0xFFFFFFFF,
//;0xffffffA8  Reserved
    (fp)0xFFFFFFFF,
//;0xffffffAC  Reserved
    (fp)0xFFFFFFFF,
//;0xffffffB0  Reserved
    (fp)0,
//;0xffffffB4  Reserved
    (fp)0,
//;0xffffffB8  Reserved
    (fp)0,
//;0xffffffBC  Reserved
    (fp)0,
//;0xffffffC0  Reserved
    (fp)0,
//;0xffffffC4  Reserved
    (fp)0,
//;0xffffffC8  Reserved
    (fp)0,
//;0xffffffCC  Reserved
    (fp)0,
//;0xffffffd0  Exception(Supervisor Instruction)
    INT_Excep_SuperVisorInst,
//;0xffffffd4  Reserved
    (fp)0,
//;0xffffffd8  Reserved
    (fp)0,
//;0xffffffdc  Exception(Undefined Instruction)
    INT_Excep_UndefinedInst,
//;0xffffffe0  Reserved
    (fp)0,
//;0xffffffe4  Reserved
    (fp)0,
//;0xffffffe8  Reserved
    (fp)0,
//;0xffffffec  Reserved
    (fp)0,
//;0xfffffff0  Reserved
    (fp)0,
//;0xfffffff4  Reserved
    (fp)0,
//;0xfffffff8  NMI
    INT_NonMaskableInterrupt,
//;0xfffffffc  RESET
//;<<VECTOR DATA START (POWER ON RESET)>>
//;Power On Reset PC
    PowerON_Reset                                                                                                                  
//;<<VECTOR DATA END (POWER ON RESET)>>
};
#define RVECT_SECT          __attribute__ ((section (".rvectors")))

const fp RelocatableVectors[] RVECT_SECT  = {
//0X0000 BRK
    (fp)INT_Excep_BRK,
//;0x0004  Reserved
    (fp)0,
//;0x0008  Reserved
    (fp)0,
//;0x000C  Reserved
    (fp)0,
//;0x0010  Reserved
    (fp)0,
//;0x0014  Reserved
    (fp)0,
//;0x0018  Reserved
    (fp)0,
//;0x001C  Reserved
    (fp)0,
//;0x0020  Reserved
    (fp)0,
//;0x0024  Reserved
    (fp)0,
//;0x0028  Reserved
    (fp)0,
//;0x002C  Reserved
    (fp)0,
//;0x0030  Reserved
    (fp)0,
//;0x0034  Reserved
    (fp)0,
//;0x0038  Reserved
    (fp)0,
//;0x003C  Reserved
    (fp)0,
//0040H BSC_BUSERR
    (fp)INT_Excep_BSC_BUSERR,
//;0x0044  Reserved
    (fp)0,
//;0x0048  Reserved
    (fp)0,
//;0x004C  Reserved
    (fp)0,
//;0x0050  Reserved
    (fp)0,
//;0x0054 FCUERR
    (fp)0,
//;0x0058  Reserved
    (fp)0,
//;0x005C  FRDYI
    (fp)0,
//;0x0060  Reserved
    (fp)0,
//;0x0064  Reserved
    (fp)0,
//;0x0068  Reserved
    (fp)0,
//;0x006C ICU_SWINT
    (fp)INT_Excep_ICU_SWINT,

//;0x0070 CMT0 CMI0
    (fp)INT_Excep_CMT0_CMI0,

//;0x0074 CMT1 CMI1
    (fp)INT_Excep_CMT1_CMI1,
//;0x0078  Reserved
    (fp)0,
//;0x007C  Reserved
    (fp)0,
//;0x0080 CAC FERRF
    (fp)INT_Excep_CAC_FERRF,
//;0x0084 CAC MENDF
    (fp)INT_Excep_CAC_MENDF,
//;0x0088 CAC OVFF
    (fp)INT_Excep_CAC_OVFF,
//;0x008C  Reserved
    (fp)0,
//;0x0090  Reserved
    (fp)0,
//;0x0094  Reserved
    (fp)0,
//;0x0098  Reserved
    (fp)0,
//;0x009C  Reserved
    (fp)0,
//;0x00A0  Reserved
    (fp)0,
//;0x00A4  Reserved
    (fp)0,
//;0x00A8  Reserved
    (fp)0,
//;0x00AC  Reserved
    (fp)0,
//;0x00B0 RSPI0 SPEI0
    (fp)INT_Excep_RSPI0_SPEI0,
//;0x00B4 RSPI0 SPRI0
    (fp)INT_Excep_RSPI0_SPRI0,
//;0x00B8 RSPI0 SPTI0
    (fp)INT_Excep_RSPI0_SPTI0,
//;0x00BC RSPI0 SPII0
    (fp)INT_Excep_RSPI0_SPII0,
//;0x00C0  Reserved
//;0x00C0  Reserved
    (fp)0,
//;0x00C4  Reserved
    (fp)0,
//;0x00C8  Reserved
    (fp)0,
//;0x00CC  Reserved
    (fp)0,
//;0x00D0  Reserved
    (fp)0,
//;0x00D4  Reserved
    (fp)0,
//;0x00D8  Reserved
    (fp)0,
//;0x00DC  Reserved
    (fp)0,
//;0x00E0  Reserved
    (fp)0,
//;0x00E4 DOC DOPCF
    (fp)INT_Excep_DOC_DOPCF,
//;0x00E8  Reserved
    (fp)0,
//;0x00EC  Reserved
    (fp)0,
//;0x00F0  Reserved
    (fp)0,
//;0x00F4  Reserved
    (fp)0,
//;0x00F8  Reserved
    (fp)0,
//;0x00FC RTC CUP
    (fp)INT_Excep_RTC_CUP,
//;0x0100 ICU IRQ0
    (fp)INT_Excep_ICU_IRQ0,
//;0x0104 ICU IRQ1
    (fp)INT_Excep_ICU_IRQ1,
//;0x0108 ICU IRQ2
    (fp)INT_Excep_ICU_IRQ2,
//;0x010C ICU IRQ3
    (fp)INT_Excep_ICU_IRQ3,
//;0x0110 ICU IRQ4
    (fp)INT_Excep_ICU_IRQ4,
//;0x0114 ICU IRQ5
    (fp)INT_Excep_ICU_IRQ5,
//;0x0118 ICU IRQ6
    (fp)INT_Excep_ICU_IRQ6,
//;0x011C ICU IRQ7
    (fp)INT_Excep_ICU_IRQ7,
//;0x0120  Reserved
    (fp)0,
//;0x0124  Reserved
    (fp)0,
//;0x0128  Reserved
    (fp)0,
//;0x012C  Reserved
    (fp)0,
//;0x0130  Reserved
    (fp)0,
//;0x0134  Reserved
    (fp)0,
//;0x0138  Reserved
    (fp)0,
//;0x013C  Reserved
    (fp)0,
//;0x0140  Reserved
    (fp)0,
//;0x0144  Reserved
    (fp)0,
//;0x0148  Reserved
    (fp)0,
//;0x014C  Reserved
    (fp)0,
//;0x0150  Reserved
    (fp)0,
//;0x0154  Reserved
    (fp)0,
//;0x0158  Reserved
    (fp)0,
//;0x015C  Reserved
    (fp)0,
//;0x0160 LVD LVD1
    (fp)INT_Excep_LVD_LVD1,
//;0x0164 LVD LVD2
    (fp)INT_Excep_LVD_LVD2,
//;0x0168  Reserved
    (fp)0,
//;0x016C  Reserved
    (fp)0,
//;0x0170 RTC ALM
    (fp)INT_Excep_RTC_ALM,
//;0x0174 RTC PRD
    (fp)INT_Excep_RTC_PRD,
//;0x0178  Reserved
    (fp)0,
//;0x017C  Reserved
    (fp)0,
//;0x0180  Reserved
    (fp)0,
//;0x0184  Reserved
    (fp)0,
//;0x0188  Reserved
    (fp)0,
//;0x018C  Reserved
    (fp)0,
//;0x0190  Reserved
    (fp)0,
//;0x0194  Reserved
    (fp)0,
// S12AD S12ADI0
    (fp)INT_Excep_S12AD_S12ADI0,
// S12AD GBADI
    (fp)INT_Excep_S12AD_GBADI,
//;0x01A0  Reserved 
   (fp)0,
//;0x01A4  Reserved 
    (fp)0,
//;0x01A8  Reserved
    (fp)0,
//;0x01AC  Reserved
    (fp)0,
//;0x01B0  Reserved
    (fp)0,
//;0x01B4  Reserved
    (fp)0,
//;0x01B8  Reserved
    (fp)0,
//;0x01BC  Reserved
    (fp)0,
//;0x01C0  Reserved
    (fp)0,
//;0x01C4  Reserved
    (fp)0,
//;0x01C8 MTU0 TGIA0
    (fp)INT_Excep_MTU0_TGIA0,
//;0x01CC MTU0 TGIB0
    (fp)INT_Excep_MTU0_TGIB0,
//;0x01D0 MTU0 TGIC0
    (fp)INT_Excep_MTU0_TGIC0,
//;0x01D4  MTU0 TGID0
    (fp)INT_Excep_MTU0_TGID0,
//;0x01D8  MTU0 TCIV0
    (fp)INT_Excep_MTU0_TCIV0,
//;0x01DC  MTU0 TGIE0
    (fp)INT_Excep_MTU0_TGIE0,
//;0x01E0  MTU0 TGIF0
    (fp)INT_Excep_MTU0_TGIF0,
//;0x01E4 MTU1 TGIA1
    (fp)INT_Excep_MTU1_TGIA1,
//;0x01E8  MTU1 TGIB1
    (fp)INT_Excep_MTU1_TGIB1,
//;0x01EC MTU1 TCIV1
    (fp)INT_Excep_MTU1_TCIV1,
//;0x01F0 MTU1 TCIU1
    (fp)INT_Excep_MTU1_TCIU1,
//;0x01F4  MTU2 TGIA2
    (fp)INT_Excep_MTU2_TGIA2,
//;0x01F8  MTU2 TGIB2
    (fp)INT_Excep_MTU2_TGIB2,
//;0x01FC MTU2 TCIV2
    (fp)INT_Excep_MTU2_TCIV2,
//;0x0200 MTU2 TCIU2
    (fp)INT_Excep_MTU2_TCIU2,
//;0x0204  Reserved
   (fp)0,
//;0x0208  Reserved
    (fp)0,
//;0x020C  Reserved
    (fp)0,
//;0x0210  Reserved
    (fp)0,
//;0x0214  Reserved
    (fp)0,
//;0x0218  Reserved
    (fp)0,
//;0x021C  Reserved
    (fp)0,
//;0x0220  Reserved
    (fp)0,
//;0x0224  Reserved
    (fp)0,
//;0x0228  Reserved
    (fp)0,
//;0x022C  MTU5 TGIU5
    (fp)INT_Excep_MTU5_TGIU5,
//;0x0230 MTU5 TGIV5
    (fp)INT_Excep_MTU5_TGIV5,
//;0x0234 MTU5 TGIW5
    (fp)INT_Excep_MTU5_TGIW5,
//;0x0238  Reserved
    (fp)0,
//;0x023C  Reserved
    (fp)0,
//;0x0240  Reserved
    (fp)0,
//;0x0244  Reserved
    (fp)0,
//;0x0248  Reserved
    (fp)0,
//;0x024C  Reserved
    (fp)0,
//;0x0250  Reserved
    (fp)0,
//;0x0254  Reserved
    (fp)0,
//;0x0258  Reserved
    (fp)0,
//;0x025C  Reserved
    (fp)0,
//;0x0260  Reserved
    (fp)0,
//;0x0264  Reserved
    (fp)0,
//;0x0268  Reserved
    (fp)0,
//;0x026C  Reserved
    (fp)0,
//;0x0270  Reserved
    (fp)0,
//;0x0274  Reserved
    (fp)0,
//;0x0278  Reserved
    (fp)0,
//;0x027C  Reserved
    (fp)0,
//;0x0280  Reserved
    (fp)0,
//;0x0284  Reserved
    (fp)0,
//;0x0288  Reserved
    (fp)0,
//;0x028C  Reserved
    (fp)0,
//;0x0290  Reserved
    (fp)0,
//;0x0294  Reserved
    (fp)0,
//;0x0298  Reserved
    (fp)0,
//;0x029C  Reserved
    (fp)0,
//;0x02A0  Reserved
    (fp)0,
//;0x02A4  Reserved
    (fp)0,
//;0x02A8  POE_OEI1
   (fp)0,
//;0x02AC  Reserved
    (fp)0,
//;0x02B0  Reserved
    (fp)0,
//;0x02B4  POE_OEI1
    (fp)0,
//;0x02B8   Reserved
    (fp)0,
//;0x02BC   Reserved
    (fp)0,
//;0x02C0   Reserved
    (fp)0,
//;0x02C4  Reserved
    (fp)0,
//;0x02C8   Reserved
    (fp)0,
//;0x02CC   Reserved
    (fp)0,
//;0x02D0  Reserved
    (fp)0,
//;0x02D4   Reserved
    (fp)0,
//;0x02D8   Reserved
    (fp)0,
//;0x02DC   Reserved
    (fp)0,
//;0x02E0  Reserved
    (fp)0,
//;0x02E4   Reserved
    (fp)0,
//;0x02E8  Reserved
    (fp)0,
//;0x02EC  Reserved
    (fp)0,
//;0x02F0  Reserved
    (fp)0,
//;0x02F4  Reserved
    (fp)0,
//;0x02F8  Reserved
    (fp)0,
//;0x02FC  Reserved
    (fp)0,
//;0x0300  Reserved
    (fp)0,
//;0x0304  Reserved
    (fp)0,
//;0x0308  Reserved
    (fp)0,
//;0x030C  Reserved
    (fp)0,
//;0x0310  Reserved
    (fp)0,
//;0x0314  Reserved
    (fp)0,
//;0x0318  Reserved
    (fp)0,
//;0x031C  Reserved
    (fp)0,
//;0x0320  Reserved
    (fp)0,
//;0x0324  Reserved
    (fp)0,
//;0x0328  Reserved
    (fp)0,
//;0x032C  Reserved
    (fp)0,
//;0x0330  Reserved
    (fp)0,
//;0x0334  Reserved
    (fp)0,
//;0x0338  Reserved
    (fp)0,
//;0x033C  Reserved
    (fp)0,
//;0x0340  Reserved
    (fp)0,
//;0x0344  Reserved
    (fp)0,
//;0x0348  Reserved
    (fp)0,
//;0x034C  Reserved
    (fp)0,
//;0x0350  Reserved
    (fp)0,
//;0x0354  Reserved
    (fp)0,
//;0x0358  Reserved
    (fp)0,
//;0x035C  Reserved
    (fp)0,
//;0x0360  Reserved
    (fp)0,
//;0x0364  Reserved
    (fp)0,
//;0x0368 SCI1 ERI1
    (fp)INT_Excep_SCI1_ERI1,
//;0x036C SCI1 RXI1
    (fp)INT_Excep_SCI1_RXI1,
//;0x0370 SCI1 TXI1
    (fp)INT_Excep_SCI1_TXI1,
//;0x0374 SCI1 TEI1
    (fp)INT_Excep_SCI1_TEI1,
//;0x0378 SCI5 ERI5
    (fp)INT_Excep_SCI5_ERI5,
//;0x037C SCI5 RXI5
    (fp)INT_Excep_SCI5_RXI5,
//;0x0380 SCI5 TXI5
    (fp)INT_Excep_SCI5_TXI5,
//;0x0384 SCI5 TEI5
    (fp)INT_Excep_SCI5_TEI5,
//;0x0388  Reserved
    (fp)0,
//;0x038C Reserved
    (fp)0,
//;0x0390  Reserved
    (fp)0,
//;0x0394 Reserved
    (fp)0,
//;0x0398  Reserved
    (fp)0,
//;0x039C  Reserved
    (fp)0,
//;0x03A0  Reserved
    (fp)0,
//;0x03A4  Reserved
    (fp)0,
//;0x03A8  Reserved
    (fp)0,
//;0x03AC  Reserved
    (fp)0,
//;0x03B0  Reserved
    (fp)0,
//;0x03B4  Reserved
    (fp)0,
//;0x03B8 SCI12 ERI12
    (fp)INT_Excep_SCI12_ERI12,
//;0x03BC SCI12 RXI12
    (fp)INT_Excep_SCI12_RXI12,
//;0x03C0 SCI12 TXI12
    (fp)INT_Excep_SCI12_TXI12,
//;0x03C4 SCI12 TEI12
    (fp)INT_Excep_SCI12_TEI12,
//;0x03C8 SCI12 SCIX0
    (fp)INT_Excep_SCI12_SCIX0,
//;0x03CC SCI12 SCIX1
    (fp)INT_Excep_SCI12_SCIX1,
//;0x03D0 SCI12 SCIX2
    (fp)INT_Excep_SCI12_SCIX2,
//;0x03D4 SCI12 SCIX3
    (fp)INT_Excep_SCI12_SCIX3,
//;0x03D8 RIIC0 EEI0
    (fp)INT_Excep_RIIC0_EEI0,
//;0x03DC RIIC0 RXI0
    (fp)INT_Excep_RIIC0_RXI0,
//;0x03E0 RIIC0 TXI0
    (fp)INT_Excep_RIIC0_TXI0,
//;0x03E4 RIIC0 TEI0
    (fp)INT_Excep_RIIC0_TEI0,    
//;0x03E8  Reserved
    (fp)0,
//;0x03EC  Reserved
    (fp)0,
//;0x03F0  Reserved
    (fp)0,
//;0x03F4  Reserved
    (fp)0,
//;0x03F8  Reserved
    (fp)0,
//;0x03FC  Reserved
    (fp)0,
};