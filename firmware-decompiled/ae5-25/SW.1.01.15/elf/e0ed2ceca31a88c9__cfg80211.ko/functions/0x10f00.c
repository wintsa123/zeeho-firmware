// 功能：读取 wiphy_idx。
// 名称：get_wiphy_idx
// 地址：0x10f00
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 get_wiphy_idx(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = func_0x00010df8();
    return uVar1;
  }
  return *(undefined4 *)(param_1 + -0x108);
}
