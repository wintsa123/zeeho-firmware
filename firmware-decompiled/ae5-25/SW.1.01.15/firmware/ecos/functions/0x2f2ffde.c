// 功能：功能未能确认；遇到未实现或无法解码的指令，控制流截断。
// 名称：FUN_ram_02f2ffde
// 地址：0x2f2ffde
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_ram_02f2ffde(int param_1,int param_2)

{
  int in_a5;

  if (in_a5 == param_1) {
    return;
  }
  if (in_a5 == param_2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
