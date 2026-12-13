// 功能：功能未能确认；函数体调用了 FUN_000146f4。
// 名称：wiphy_regulatory_register
// 地址：0x15bb0
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void wiphy_regulatory_register(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(uint *)(param_1 + 0x28) << 0x18;
  if (iVar1 < 0) {
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x14;
  }
  FUN_000146f4(param_1,*(undefined4 *)(_LANCHOR0 + 0xc),iVar1,_LANCHOR0,param_4);
  return;
}
