// 功能：功能未能确认；遇到未实现或无法解码的指令，控制流截断。
// 名称：FUN_ram_02f1cec8
// 地址：0x2f1cec8
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_ram_02f1cec8(void)

{
  int in_a3;
  int in_a5;

  if (in_a5 == in_a3) {
    dpref(0,0xfffff0c8);
  }
  else if (in_a5 != in_a3) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
