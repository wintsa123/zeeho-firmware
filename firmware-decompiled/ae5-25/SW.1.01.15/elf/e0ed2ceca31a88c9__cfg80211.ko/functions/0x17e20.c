// 功能：功能未能确认；可见函数指针操作。
// 名称：nl80211_del_mpath
// 地址：0x17e20
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 nl80211_del_mpath(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;

  iVar2 = *(int *)(*(int *)(param_2 + 0x14) + 0x18);
  if (iVar2 != 0) {
    iVar2 = iVar2 + 4;
  }
  pcVar3 = *(code **)(**(int **)(param_2 + 0x18) + 0x50);
  if (pcVar3 == (code *)0x0) {
    return 0xffffffa1;
  }
  if (*(int *)(*(int *)(*(int *)(param_2 + 0x1c) + 0x1cc) + 4) == 7) {
    uVar1 = (*pcVar3)(*(int **)(param_2 + 0x18) + 0x50,*(int *)(param_2 + 0x1c),iVar2);
    return uVar1;
  }
  return 0xffffffa1;
}
