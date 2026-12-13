// 功能：功能未能确认；可见对 EFUSE_GetArrayLen_MP_8821C_MSDIO 的调用。
// 名称：rtw_get_efuse_mask_arraylen
// 地址：0x6186c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_get_efuse_mask_arraylen(int param_1)

{
  if (*(char *)(*(int *)(param_1 + 0x14) + 1) == '%') {
    EFUSE_GetArrayLen_MP_8821C_MSDIO(param_1);
  }
  return;
}
