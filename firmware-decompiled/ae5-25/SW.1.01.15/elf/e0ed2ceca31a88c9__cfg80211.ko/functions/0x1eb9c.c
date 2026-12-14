// 功能：构造 108 字节的发送速率掩码，解析成功后调用驱动表的设置回调，缺少回调返回 -95。
// 名称：nl80211_set_tx_bitrate_mask
// 地址：0x1eb9c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int nl80211_set_tx_bitrate_mask(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 auStack_7c [108];

  piVar2 = *(int **)(param_2 + 0x18);
  uVar3 = *(undefined4 *)(param_2 + 0x1c);
  if (*(int *)(*piVar2 + 0xdc) == 0) {
    iVar1 = -0x5f;
  }
  else {
    iVar1 = FUN_0001e890(param_2,auStack_7c);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*piVar2 + 0xdc))(piVar2 + 0x50,uVar3,0,auStack_7c);
    }
  }
  return iVar1;
}
