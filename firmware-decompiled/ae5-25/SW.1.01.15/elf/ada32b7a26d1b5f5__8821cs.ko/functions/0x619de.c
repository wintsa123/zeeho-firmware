// 功能：功能未能确认；可见对 rtw_halmac_get_available_efuse_size 的调用。
// 名称：efuse_GetavailableSize
// 地址：0x619de
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint efuse_GetavailableSize(int param_1)

{
  int iVar1;
  uint local_c [2];

  local_c[0] = 0;
  iVar1 = rtw_halmac_get_available_efuse_size(*(undefined4 *)(param_1 + 0x14),local_c);
  if (iVar1 == 0) {
    local_c[0] = local_c[0] & 0xffff;
  }
  else {
    local_c[0] = 0;
  }
  return local_c[0];
}
