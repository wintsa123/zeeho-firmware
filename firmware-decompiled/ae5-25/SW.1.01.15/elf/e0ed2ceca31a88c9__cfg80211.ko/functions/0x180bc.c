// 功能：功能未能确认。
// 名称：nl80211_register_unexpected_frame
// 地址：0x180bc
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 nl80211_register_unexpected_frame(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_2 + 0x1c) + 0x1cc);
  if (*(int *)(iVar1 + 4) != 3 && *(int *)(iVar1 + 4) != 9) {
    return 0xffffffea;
  }
  if (*(int *)(iVar1 + 0xbc) == 0) {
    *(undefined4 *)(iVar1 + 0xbc) = *(undefined4 *)(param_2 + 4);
    return 0;
  }
  return 0xfffffff0;
}
