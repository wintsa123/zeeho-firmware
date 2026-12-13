// 功能：功能未能确认；可见对 EFUSE_GetMaskArray_MP_8821C_MSDIO 的调用。
// 名称：rtw_efuse_mask_array
// 地址：0x61858
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_efuse_mask_array(int param_1,undefined4 param_2)

{
  if (*(char *)(*(int *)(param_1 + 0x14) + 1) == '%') {
    EFUSE_GetMaskArray_MP_8821C_MSDIO(param_2);
  }
  return;
}
