// 功能：功能未能确认；遇到未实现或无法解码的指令，控制流截断。
// 名称：send_calllog_cancel
// 地址：0x2417c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00024180) */

void send_calllog_cancel(void)

{
  int in_r12;
  bool in_NG;
  bool in_ZR;
  char in_OV;
  undefined4 in_cr15;

  if (in_NG) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (in_ZR) {
    coprocessor_store(6,in_cr15,in_r12 + -0x2b4);
  }
  if (in_OV == '\0') {
    software_interrupt(0x447b);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
