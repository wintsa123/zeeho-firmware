// 功能：功能未能确认；NDS32 独立解码仍有停止指令，需核实入口边界与数据归属，正文不完整。
// 名称：FUN_ram_02fb7584
// 地址：0x2fb7584
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_ram_02fb7584(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                     int param_5,int param_6)

{
  int iVar1;
  int unaff_s0;
  int *unaff_s2;
  int unaff_s4;
  int in_t4;
  uint in_pc;

  if (unaff_s4 != 0) {
    unaff_s2 = (int *)(in_pc & 0xfffffffc);
  }
  if (in_t4 == 0xfd) {
    if (param_6 == unaff_s0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (unaff_s4 != 0) {
    unaff_s2 = (int *)(in_pc & 0xfffffffc);
  }
  if (param_6 != param_5) {
    ex9(0x100);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar1 = *unaff_s2;
  if (unaff_s4 != 0) {
    unaff_s2 = (int *)(in_pc & 0xfffffffc);
  }
  ex9(0);
  if (unaff_s4 != 0) {
    unaff_s2 = (int *)(in_pc & 0xfffffffc);
  }
  if (param_6 == iVar1) {
    *(int *)(param_2 + -0xee0) = param_5;
  }
  else if (param_6 != *unaff_s2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
