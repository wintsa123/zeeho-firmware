// 功能：功能未能确认；NDS32 独立解码仍有停止指令，需核实入口边界与数据归属，正文不完整。
// 名称：FUN_ram_02f90d30
// 地址：0x2f90d30
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_ram_02f90d30(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                     undefined4 param_5,int param_6)

{
  int in_t1;
  int unaff_gp;

  if (param_6 == param_3) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined2 *)(in_t1 + -0xd00) = *(undefined2 *)(unaff_gp + -0xe2a);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
