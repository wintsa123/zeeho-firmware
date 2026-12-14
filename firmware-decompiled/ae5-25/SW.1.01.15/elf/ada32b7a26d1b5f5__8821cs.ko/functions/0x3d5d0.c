// 功能：实现 rtw_is_basic_rate_cck：检查条件或比较数据并返回判断结果；操作全局量 DAT_0017f434，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：rtw_is_basic_rate_cck
// 地址：0x3d5d0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_is_basic_rate_cck(byte param_1)

{
  byte *pbVar2;
  byte *pbVar1;

  pbVar2 = &_LANCHOR0;
  do {
    pbVar1 = pbVar2 + 1;
    if (((*pbVar2 ^ param_1) & 0x7f) == 0) {
      return 1;
    }
    pbVar2 = pbVar1;
  } while (pbVar1 != &DAT_0017f434);
  return 0;
}
