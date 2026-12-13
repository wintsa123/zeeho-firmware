// 功能：功能未能确认；可见对 rtw_mp_mode_check、config_phydm_set_txagc_to_hw_8733b 的调用。
// 名称：rtl8733b_set_txpwr_done
// 地址：0xae570
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtl8733b_set_txpwr_done(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x44f0);
  if ((*(char *)(iVar2 + 0x38f8) == '\0') || (iVar1 = rtw_mp_mode_check(), iVar1 == 1)) {
    config_phydm_set_txagc_to_hw_8733b(iVar2 + 0x3e98);
  }
  return;
}
