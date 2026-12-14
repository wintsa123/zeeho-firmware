// 功能：实现 nl80211_deauthenticate：处理相关业务逻辑；调用 mutex_lock、cfg80211_mlme_deauth、mutex_unlock，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：nl80211_deauthenticate
// 地址：0x20f4c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 nl80211_deauthenticate(undefined4 param_1,int param_2)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  ushort *puVar5;
  ushort *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;

  iVar10 = *(int *)(param_2 + 0x14);
  piVar9 = *(int **)(param_2 + 0x18);
  iVar8 = *(int *)(param_2 + 0x1c);
  puVar5 = *(ushort **)(iVar10 + 0xa8);
  if (puVar5 != (ushort *)0x0) {
    puVar6 = puVar5 + 2;
    for (iVar4 = *puVar5 - 4; iVar4 != 0; iVar4 = (iVar4 + -2) - uVar2) {
      if (iVar4 < 2) {
        return 0xffffffea;
      }
      uVar2 = (uint)*(byte *)((int)puVar6 + 1);
      puVar6 = (ushort *)((int)puVar6 + uVar2 + 2);
      if (iVar4 + -2 < (int)uVar2) {
        return 0xffffffea;
      }
    }
  }
  iVar4 = *(int *)(iVar10 + 0x18);
  if ((iVar4 != 0) && (*(int *)(iVar10 + 0xd8) != 0)) {
    if ((*(int *)(*piVar9 + 0xa0) == 0) ||
       (iVar7 = *(int *)(*(int *)(iVar8 + 0x1cc) + 4), iVar7 != 2 && iVar7 != 8)) {
      return 0xffffffa1;
    }
    sVar1 = *(short *)(*(int *)(iVar10 + 0xd8) + 4);
    if (sVar1 != 0) {
      iVar7 = 0;
      puVar6 = puVar5;
      if (puVar5 != (ushort *)0x0) {
        puVar6 = puVar5 + 2;
        iVar7 = *puVar5 - 4;
      }
      iVar10 = *(int *)(iVar10 + 0x17c);
      mutex_lock(*(int *)(iVar8 + 0x1cc) + 0x20);
      uVar3 = cfg80211_mlme_deauth(piVar9,iVar8,iVar4 + 4,puVar6,iVar7,sVar1,iVar10 != 0);
      mutex_unlock(*(int *)(iVar8 + 0x1cc) + 0x20);
      return uVar3;
    }
  }
  return 0xffffffea;
}
