// 功能：功能未能确认；NDS32 独立解码仍有停止指令，需核实入口边界与数据归属，正文不完整。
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
