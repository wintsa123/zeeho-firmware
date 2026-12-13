// 功能：功能未能确认；遇到未实现或无法解码的指令，控制流截断。
// 名称：FUN_ram_02fa91c6
// 地址：0x2fa91c6
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_ram_02fa91c6(void)

{
  byte bVar1;
  int in_a3;
  undefined4 in_a4;
  int in_a5;

  bVar1 = *(byte *)(in_a3 + -0xbf7);
  *(undefined4 *)(in_a5 + 4) = in_a4;
  *(undefined4 *)(bVar1 - 0x87d4) = in_a4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
