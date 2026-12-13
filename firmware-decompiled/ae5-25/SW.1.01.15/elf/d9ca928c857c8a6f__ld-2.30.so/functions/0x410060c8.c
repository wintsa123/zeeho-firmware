// 功能：功能未能确认；在 .text 按 ARM 复核，保留停止前的可见路径，正文不完整。
// 名称：FUN_410060c8
// 地址：0x410060c8
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x410060f8) */

void FUN_410060c8(undefined4 param_1,undefined4 *param_2)

{
  uint unaff_r4;
  undefined4 *unaff_r5;
  uint unaff_r8;
  int unaff_r9;
  byte *unaff_r10;
  undefined4 unaff_r11;
  uint in_r12;
  bool in_NG;
  bool in_ZR;
  bool in_CY;
  bool in_OV;
  undefined4 in_cr10;
  undefined4 in_cr15;

  if (in_NG) {
    unaff_r4 = (uint)*unaff_r10;
  }
                    /* WARNING: Could not recover jumptable at 0x410060d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (!in_CY || in_ZR) {
    (*(code *)(unaff_r4 - 0xdf0000))();
    return;
  }
  if (in_NG) {
    *unaff_r5 = unaff_r11;
  }
  if (in_OV) {
    param_1 = *param_2;
    unaff_r4 = param_2[2];
  }
  if (in_NG == in_OV) {
    software_interrupt(0x26890);
  }
  if (in_ZR) {
                    /* WARNING: Could not recover jumptable at 0x410060e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(unaff_r8 & 0x40000002))();
    return;
  }
  coprocessor_load2(0,in_cr15,unaff_r4);
                    /* WARNING: Could not recover jumptable at 0x410060f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (in_CY) {
    coprocessor_movefromRt(7,0xf,in_cr10);
    coprocessor_movefromRt2(7,0xf,in_cr10);
                    /* WARNING: Could not recover jumptable at 0x410060f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  (*(code *)(in_r12 & unaff_r9 >> 0x11))(param_1);
  return;
}
