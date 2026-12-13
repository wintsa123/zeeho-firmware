// 功能：功能未能确认；遇到未实现或无法解码的指令，控制流截断。
// 名称：FUN_ram_02eea594
// 地址：0x2eea594
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_ram_02eea594(void)

{
  undefined1 *in_t1;
  undefined1 unaff_p0;

  *in_t1 = unaff_p0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
