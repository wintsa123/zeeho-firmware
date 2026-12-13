// 功能：功能未能确认；可见对 dump_reg_spt_op_class_ch 的调用。
// 名称：proc_get_reg_spt_op_class_ch
// 地址：0x8a088
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
proc_get_reg_spt_op_class_ch(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  dump_reg_spt_op_class_ch(param_1,*(int *)(iVar1 + 0x14) + 0x670,DAT_001c7534 != 0,iVar1,param_4);
  return 0;
}
