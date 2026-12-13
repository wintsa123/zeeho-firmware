// 功能：功能未能确认；可见对 odm_get_bb_reg 的调用。
// 名称：_iqk_check_if_reload
// 地址：0xe9fc4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _iqk_check_if_reload(int param_1)

{
  int iVar1;

  iVar1 = odm_get_bb_reg(param_1,0x1bf0,0x10000);
  *(bool *)(param_1 + 0x3b26) = iVar1 != 0;
  return;
}
