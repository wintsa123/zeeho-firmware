// 功能：实现 nl80211_tdls_channel_switch：处理相关业务逻辑；调用 FUN_0001e034、cfg80211_reg_can_beacon_relax、cfg80211_chandef_dfs_required、mutex_lock、mutex_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：nl80211_tdls_channel_switch
// 地址：0x1e0e4
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int nl80211_tdls_channel_switch(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *local_30;
  uint local_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  piVar4 = *(int **)(param_2 + 0x18);
  local_30 = (int *)0x0;
  local_2c = 0;
  local_28 = 0;
  uStack_24 = 0;
  iVar5 = *(int *)(param_2 + 0x1c);
  puVar3 = *(undefined4 **)(iVar5 + 0x1cc);
  if (((*(int *)(*piVar4 + 0x16c) == 0) || (-1 < piVar4[0x5b] << 3)) ||
     ((puVar3[1] != 2 && (puVar3[1] != 8)))) {
    iVar5 = -0x5f;
  }
  else {
    if ((*(int *)(*(int *)(param_2 + 0x14) + 0x18) != 0) &&
       (*(int *)(*(int *)(param_2 + 0x14) + 0x358) != 0)) {
      iVar2 = FUN_0001e034(piVar4,param_2,&local_30);
      if (iVar2 != 0) {
        return iVar2;
      }
      if ((*local_30 != 0) || (local_2c < 2)) {
        iVar2 = cfg80211_reg_can_beacon_relax(piVar4 + 0x50,&local_30,puVar3[1]);
        if ((iVar2 != 0) &&
           (iVar2 = cfg80211_chandef_dfs_required(*puVar3,&local_30,puVar3[1]), iVar2 == 0)) {
          iVar2 = *(int *)(*(int *)(param_2 + 0x14) + 0x18);
          uVar1 = *(undefined1 *)(*(int *)(*(int *)(param_2 + 0x14) + 0x358) + 4);
          mutex_lock(puVar3 + 8);
          iVar5 = (**(code **)(*piVar4 + 0x16c))(piVar4 + 0x50,iVar5,iVar2 + 4,uVar1,&local_30);
          mutex_unlock(puVar3 + 8);
          return iVar5;
        }
      }
    }
    iVar5 = -0x16;
  }
  return iVar5;
}
