// 功能：功能未能确认；遇到未实现或无法解码的指令，控制流截断。
// 名称：entry
// 地址：0x17d70
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void processEntry entry(void)

{
  int in_r3;
  bool in_NG;
  bool in_OV;
  undefined4 in_cr15;

  if (in_NG) {
    software_interrupt(0xf0e92d);
  }
  if (!in_OV) {
    coprocessor_store(5,in_cr15,in_r3 + -0x2b4);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
