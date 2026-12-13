// 功能：功能未能确认；可见函数指针操作。
// 名称：nl80211_set_wds_peer
// 地址：0x17ba4
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 nl80211_set_wds_peer(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;

  iVar2 = *(int *)(param_2 + 0x1c);
  iVar3 = *(int *)(*(int *)(param_2 + 0x14) + 0x18);
  if (iVar3 == 0) {
    return 0xffffffea;
  }
  if (*(int *)(iVar2 + 0x30) << 0x1f < 0) {
    return 0xfffffff0;
  }
  pcVar4 = *(code **)(**(int **)(param_2 + 0x18) + 0xcc);
  if ((pcVar4 == (code *)0x0) || (*(int *)(*(int *)(iVar2 + 0x1cc) + 4) != 5)) {
    return 0xffffffa1;
  }
  uVar1 = (*pcVar4)(*(int **)(param_2 + 0x18) + 0x50,iVar2,iVar3 + 4);
  return uVar1;
}
