// 功能：功能未能确认；NDS32 独立解码仍有停止指令，需核实入口边界与数据归属，正文不完整。
// 名称：FUN_ram_02f30044
// 地址：0x2f30044
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_ram_02f30044(int param_1,int param_2)

{
  int in_a5;
  undefined4 *in_t0;
  undefined4 in_t8;

  if (in_a5 == param_1) {
    *in_t0 = in_t8;
    return;
  }
  if (in_a5 != param_2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (in_a5 == param_1) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
