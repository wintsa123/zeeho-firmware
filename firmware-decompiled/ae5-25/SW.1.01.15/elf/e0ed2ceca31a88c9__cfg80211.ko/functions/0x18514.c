// 功能：功能未能确认；可见对 nla_memcpy 的调用。
// 名称：nl80211_cancel_remain_on_channel
// 地址：0x18514
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 nl80211_cancel_remain_on_channel(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 local_18;
  undefined4 uStack_14;

  piVar2 = *(int **)(param_2 + 0x18);
  uVar3 = *(undefined4 *)(param_2 + 0x1c);
  iVar1 = *(int *)(*(int *)(param_2 + 0x14) + 0x160);
  if (iVar1 == 0) {
    uVar3 = 0xffffffea;
  }
  else if (*(int *)(*piVar2 + 0xf4) == 0) {
    uVar3 = 0xffffffa1;
  }
  else {
    nla_memcpy(&local_18,iVar1,8);
    uVar3 = (**(code **)(*piVar2 + 0xf4))(piVar2 + 0x50,uVar3,local_18,uStack_14);
  }
  return uVar3;
}
