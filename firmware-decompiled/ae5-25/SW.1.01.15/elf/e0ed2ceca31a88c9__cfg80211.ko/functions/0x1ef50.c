// 功能：实现 nl80211_set_beacon：设置、写入或发送数据；调用 FUN_0001ebd4、mutex_lock、mutex_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：nl80211_set_beacon
// 地址：0x1ef50
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int nl80211_set_beacon(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_48 [52];

  piVar3 = *(int **)(param_2 + 0x18);
  iVar4 = *(int *)(param_2 + 0x1c);
  iVar2 = *(int *)(iVar4 + 0x1cc);
  if ((*(int *)(iVar2 + 4) == 3 || *(int *)(iVar2 + 4) == 9) && (*(int *)(*piVar3 + 0x30) != 0)) {
    if (*(int *)(iVar2 + 0xb8) == 0) {
      iVar1 = -0x16;
    }
    else {
      iVar1 = FUN_0001ebd4(*(undefined4 *)(param_2 + 0x14),auStack_48);
      if (iVar1 == 0) {
        mutex_lock(iVar2 + 0x20);
        iVar4 = (**(code **)(*piVar3 + 0x30))(piVar3 + 0x50,iVar4,auStack_48);
        mutex_unlock(iVar2 + 0x20);
        return iVar4;
      }
    }
  }
  else {
    iVar1 = -0x5f;
  }
  return iVar1;
}
