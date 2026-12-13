// 功能：功能未能确认；在 .text 按 ARM 复核，保留停止前的可见路径，正文不完整。
// 名称：entry
// 地址：0x114f8
// 组件：libaudio_converter.so.1.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void processEntry entry(void)

{
  int in_r12;
  char in_NG;
  bool in_OV;
  undefined4 in_cr15;

  if (!in_OV) {
    coprocessor_store(5,in_cr15,in_r12 + -0x2b4);
  }
  if ((bool)in_NG == in_OV) {
    software_interrupt(0xa4c26);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
