// 功能：实现 nl80211_add_tx_ts：设置、写入或发送数据；调用 mutex_lock、mutex_unlock，操作全局量 LAB_0001dd12，根据条件分支处理，读写参数对象字段。
// 名称：nl80211_add_tx_ts
// 地址：0x1dc7c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 nl80211_add_tx_ts(undefined4 param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  piVar7 = *(int **)(param_2 + 0x18);
  iVar9 = *(int *)(param_2 + 0x1c);
  iVar8 = *(int *)(iVar9 + 0x1cc);
  if (-1 < piVar7[0x5b] << 5) {
    return 0xffffffa1;
  }
  iVar5 = *(int *)(param_2 + 0x14);
  if ((((*(int *)(iVar5 + 0x348) == 0) || (iVar10 = *(int *)(iVar5 + 0x18), iVar10 == 0)) ||
      (*(int *)(iVar5 + 0x34c) == 0)) ||
     (bVar1 = *(byte *)(*(int *)(iVar5 + 0x348) + 4), 0xf < bVar1)) {
    return 0xffffffea;
  }
  bVar2 = *(byte *)(*(int *)(iVar5 + 0x34c) + 4);
  bVar3 = bVar1;
  if (bVar1 < 8) {
    bVar3 = bVar2;
  }
  if (7 < bVar3) {
    return 0xffffffea;
  }
  sVar4 = 0;
  if ((*(int *)(iVar5 + 0x350) != 0) &&
     (sVar4 = *(short *)(*(int *)(iVar5 + 0x350) + 4), sVar4 == 0)) {
    return 0xffffffea;
  }
  mutex_lock(iVar8 + 0x20);
  if ((*(int *)(iVar8 + 4) == 2) || (*(int *)(iVar8 + 4) == 8)) {
    if (*(int *)(iVar8 + 0x8c) == 0) {
      uVar6 = 0xffffff95;
      goto LAB_0001dd12;
    }
    if (*(code **)(*piVar7 + 0x164) != (code *)0x0) {
      uVar6 = (**(code **)(*piVar7 + 0x164))(piVar7 + 0x50,iVar9,bVar1,iVar10 + 4,bVar2,sVar4);
      goto LAB_0001dd12;
    }
  }
  uVar6 = 0xffffffa1;
LAB_0001dd12:
  mutex_unlock(iVar8 + 0x20);
  return uVar6;
}
