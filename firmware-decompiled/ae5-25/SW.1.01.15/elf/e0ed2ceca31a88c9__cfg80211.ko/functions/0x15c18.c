// 功能：实现 cfg80211_get_unii：查询、读取或获取所需数据；根据条件分支处理，使用常量 0xffffffea，返回处理结果。
// 名称：cfg80211_get_unii
// 地址：0x15c18
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 cfg80211_get_unii(int param_1)

{
  undefined4 uVar1;

  if (param_1 - 0x141eU < 0x65) {
    return 0;
  }
  if (param_1 - 0x1483U < 100) {
    return 1;
  }
  if (param_1 - 0x14e7U < 0x78) {
    return 2;
  }
  if (param_1 - 0x155fU < 0xff) {
    return 3;
  }
  if (param_1 - 0x165eU < 100) {
    uVar1 = 4;
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
