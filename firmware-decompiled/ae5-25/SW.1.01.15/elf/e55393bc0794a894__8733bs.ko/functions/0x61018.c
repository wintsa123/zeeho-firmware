// 功能：功能未能确认；可见对 EFUSE_GetBTArrayLen_MP_8733B_MSDIO 的调用。
// 名称：rtw_get_bt_efuse_mask_arraylen
// 地址：0x61018
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_get_bt_efuse_mask_arraylen(int param_1)

{
  if (*(char *)(*(int *)(param_1 + 0x14) + 1) == '1') {
    EFUSE_GetBTArrayLen_MP_8733B_MSDIO(param_1);
  }
  return;
}
