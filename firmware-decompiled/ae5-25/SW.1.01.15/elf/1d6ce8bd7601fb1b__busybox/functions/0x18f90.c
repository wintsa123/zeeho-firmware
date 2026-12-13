// 功能：功能未能确认；遇到未实现或无法解码的指令，控制流截断。
// 名称：entry
// 地址：0x18f90
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void entry(void)

{
  undefined1 extraout_r2;
  int unaff_r4;

  FUN_00018fac();
  *(undefined1 *)(unaff_r4 + 1) = extraout_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
