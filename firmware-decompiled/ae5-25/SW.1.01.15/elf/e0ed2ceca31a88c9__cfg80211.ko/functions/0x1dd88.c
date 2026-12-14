// 功能：实现 nl80211_tdls_cancel_channel_switch：处理相关业务逻辑；调用 mutex_lock、mutex_unlock，根据条件分支处理，读写参数对象字段。
// 名称：nl80211_tdls_cancel_channel_switch
// 地址：0x1dd88
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4
nl80211_tdls_cancel_channel_switch
          (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  piVar3 = *(int **)(param_2 + 0x18);
  iVar4 = *(int *)(param_2 + 0x1c);
  iVar2 = *(int *)(iVar4 + 0x1cc);
  if ((((*(int *)(*piVar3 + 0x16c) == 0) || (*(int *)(*piVar3 + 0x170) == 0)) ||
      (-1 < piVar3[0x5b] << 3)) || ((iVar1 = *(int *)(iVar2 + 4), iVar1 != 2 && (iVar1 != 8)))) {
    return 0xffffffa1;
  }
  iVar1 = *(int *)(*(int *)(param_2 + 0x14) + 0x18);
  if (iVar1 == 0) {
    return 0xffffffea;
  }
  iVar2 = iVar2 + 0x20;
  mutex_lock(iVar2);
  (**(code **)(*piVar3 + 0x170))(piVar3 + 0x50,iVar4,iVar1 + 4,*(code **)(*piVar3 + 0x170),param_4);
  mutex_unlock(iVar2);
  return 0;
}
