// 功能：功能未能确认；遇到未实现或无法解码的指令，控制流截断。
// 名称：CsrBtGattDbAccessResHandler
// 地址：0x2dfb7c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void CsrBtGattDbAccessResHandler(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  int extraout_r2;
  uint extraout_r3;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  uint unaff_r8;
  int unaff_r10;
  int unaff_lr;
  bool in_NG;
  undefined1 in_ZR;
  undefined1 in_CY;
  undefined1 in_OV;
  undefined4 in_cr11;

  if (in_NG) {
    software_interrupt(0xf0e92d);
    coprocessor_loadlong(0,in_cr11,param_1 + -0x254);
    unaff_lr = 0x2dfb88;
    param_1 = func_0x01ef13a4();
    param_3 = extraout_r2;
    param_4 = extraout_r3;
  }
  if ((bool)in_OV) {
    *unaff_r4 = param_1;
    unaff_r4[1] = param_3;
    unaff_r4[2] = param_4;
    unaff_r4[3] = (int)unaff_r4;
    unaff_r4[4] = unaff_r5;
    unaff_r4[5] = unaff_r6;
    unaff_r4[6] = unaff_r10;
    unaff_r4[7] = unaff_lr;
  }
                    /* WARNING: Could not recover jumptable at 0x002dfb8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (!(bool)in_CY || (bool)in_ZR) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  (*(code *)(param_4 & unaff_r5 >> (unaff_r8 & 0xff)))();
  return;
}
