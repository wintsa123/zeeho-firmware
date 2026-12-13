// 功能：功能未能确认；遇到未实现或无法解码的指令，控制流截断。
// 名称：FUN_ram_02fa9d00
// 地址：0x2fa9d00
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_ram_02fa9d00(void)

{
  undefined4 *in_a5;
  undefined4 in_t4;
  undefined1 unaff_p1;

  *(undefined1 *)(in_a5 + -0x2f2) = unaff_p1;
  *in_a5 = in_t4;
  dpref(8,0xffffec18);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
