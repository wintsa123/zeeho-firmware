// 功能：功能未能确认；可见函数指针操作。
// 名称：nl80211_set_mpath
// 地址：0x17db0
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 nl80211_set_mpath(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;

  iVar2 = *(int *)(*(int *)(param_2 + 0x14) + 0x18);
  if ((iVar2 == 0) || (iVar3 = *(int *)(*(int *)(param_2 + 0x14) + 0x68), iVar3 == 0)) {
    return 0xffffffea;
  }
  pcVar4 = *(code **)(**(int **)(param_2 + 0x18) + 0x54);
  if ((pcVar4 == (code *)0x0) || (*(int *)(*(int *)(*(int *)(param_2 + 0x1c) + 0x1cc) + 4) != 7)) {
    return 0xffffffa1;
  }
  uVar1 = (*pcVar4)(*(int **)(param_2 + 0x18) + 0x50,*(int *)(param_2 + 0x1c),iVar2 + 4,iVar3 + 4,
                    param_4);
  return uVar1;
}
