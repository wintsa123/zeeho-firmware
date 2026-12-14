// 功能：实现 efuse_GetavailableSize：检查条件或比较数据并返回判断结果；调用 rtw_halmac_get_available_efuse_size，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：efuse_GetavailableSize
// 地址：0x612be
// 组件：8733bs.ko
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
