// 功能：功能未能确认；在 .text 按 ARM 复核，保留停止前的可见路径，正文不完整。
// 名称：entry
// 地址：0x1f3c0
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void processEntry entry(undefined4 *param_1)

{
  undefined4 *puVar1;
  int in_r3;
  int extraout_r3;
  uint in_r4;
  int in_r5;
  int *in_r6;
  uint in_r8;
  undefined4 in_r11;
  bool in_NG;
  undefined1 in_ZR;
  bool in_CY;
  bool in_OV;
  undefined4 in_cr10;
  undefined4 in_cr15;

  puVar1 = param_1;
  if (in_CY) {
    puVar1 = param_1 + -0x15c;
    *param_1 = in_r11;
  }
  if (in_NG) {
    *in_r6 = (int)in_r6 - (in_r5 >> 0x15);
  }
  if (in_OV) {
    func_0x00b167f8(puVar1);
    in_r3 = extraout_r3;
  }
                    /* WARNING: Could not recover jumptable at 0x0001f3d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (!(bool)in_ZR) {
    coprocessor_movefromRt(7,6,7,in_cr10,in_cr15);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  (*(code *)(in_r4 ^ in_r3 >> (in_r8 & 0xff)))();
  return;
}
