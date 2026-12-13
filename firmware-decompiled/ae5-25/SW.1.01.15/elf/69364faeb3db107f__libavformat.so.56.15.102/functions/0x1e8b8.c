// 功能：功能未能确认；在 .text 按 ARM 复核，保留停止前的可见路径，正文不完整。
// 名称：entry
// 地址：0x1e8b8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

undefined4 * processEntry entry(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *in_r1;
  int in_r3;
  undefined4 *in_r5;
  undefined4 in_r6;
  undefined4 in_r11;
  undefined4 in_pc;
  bool in_NG;
  bool in_ZR;
  bool in_CY;
  bool in_OV;
  undefined4 in_cr0;
  undefined4 in_cr14;
  undefined4 in_cr15;

  puVar1 = param_1;
  if (in_CY) {
    puVar1 = param_1 + -0x17e;
    *param_1 = in_r11;
  }
  if (in_NG) {
    *in_r5 = in_r6;
  }
  if (in_OV) {
    in_r1 = *(undefined4 **)(in_r3 + -0x18);
    puVar1 = *(undefined4 **)(in_r3 + -0x1c);
    in_r3 = in_r3 + -0x20;
  }
  if (in_NG) {
    puVar1 = (undefined4 *)(in_r3 + -0x7ffffff8 + (uint)in_CY);
  }
  if (in_ZR) {
    *in_r1 = in_pc;
  }
  if (in_NG) {
    coprocessor_function2(0,9,0,in_cr15,in_cr0,in_cr14);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return puVar1;
}
