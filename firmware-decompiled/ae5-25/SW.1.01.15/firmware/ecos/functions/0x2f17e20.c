// 功能：功能未能确认；遇到未实现或无法解码的指令，控制流截断。
// 名称：FUN_ram_02f17e20
// 地址：0x2f17e20
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_ram_02f17e20(undefined4 param_1,int param_2)

{
  undefined1 unaff_s1;

  *(undefined1 *)(param_2 + -0x80) = unaff_s1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
