// 功能：功能未能确认；可见对 EFUSE_GetBTMaskArray_MP_8733B_MSDIO 的调用。
// 名称：rtw_bt_efuse_mask_array
// 地址：0x61004
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_bt_efuse_mask_array(int param_1,undefined4 param_2)

{
  if (*(char *)(*(int *)(param_1 + 0x14) + 1) == '1') {
    EFUSE_GetBTMaskArray_MP_8733B_MSDIO(param_2);
  }
  return;
}
