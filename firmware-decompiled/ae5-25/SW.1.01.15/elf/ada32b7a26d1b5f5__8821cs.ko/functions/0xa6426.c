// 功能：功能未能确认；可见对 odm_cmn_info_init 的调用。
// 名称：rtw_phydm_priv_init
// 地址：0xa6426
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_phydm_priv_init(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x4558);
  *(int *)(iVar1 + 0x4178) = param_1;
  odm_cmn_info_init(iVar1 + 0x4178,0,4,0,param_4);
  return;
}
