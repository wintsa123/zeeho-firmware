// 功能：功能未能确认；可见对 rtw_halmac_iqk 的调用。
// 名称：rtw_phydm_fw_iqk
// 地址：0xa6fd4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_phydm_fw_iqk(int *param_1)

{
  int iVar1;

  iVar1 = rtw_halmac_iqk(*(undefined4 *)(*param_1 + 0x14));
  return iVar1 != 0;
}
