// 功能：实现 rtw_is_basic_rate_mix：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，使用常量 0x17782f、0x177836，返回处理结果。
// 名称：rtw_is_basic_rate_mix
// 地址：0x3d6be
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_is_basic_rate_mix(byte param_1)

{
  byte *pbVar1;

  pbVar1 = (byte *)0x17782f;
  do {
    pbVar1 = pbVar1 + 1;
    if (((*pbVar1 ^ param_1) & 0x7f) == 0) {
      return 1;
    }
  } while (pbVar1 != (byte *)0x177836);
  return 0;
}
