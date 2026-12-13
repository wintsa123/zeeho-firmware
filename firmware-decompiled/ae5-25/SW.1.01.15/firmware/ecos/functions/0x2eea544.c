// 功能：功能未能确认；遇到未实现或无法解码的指令，控制流截断。
// 名称：FUN_ram_02eea544
// 地址：0x2eea544
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_ram_02eea544(void)

{
  undefined4 *in_t1;
  undefined4 in_t8;

  *in_t1 = in_t8;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
