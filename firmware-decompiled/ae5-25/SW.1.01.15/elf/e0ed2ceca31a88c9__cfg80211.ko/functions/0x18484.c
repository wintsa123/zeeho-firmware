// 功能：实现 nl80211_del_station：处理相关业务逻辑；调用 __memzero，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：nl80211_del_station
// 地址：0x18484
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 nl80211_del_station(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int local_18;
  char local_14;
  short local_12;

  piVar4 = *(int **)(param_2 + 0x18);
  iVar5 = *(int *)(param_2 + 0x1c);
  __memzero(&local_18,8);
  iVar2 = *(int *)(param_2 + 0x14);
  if (*(int *)(iVar2 + 0x18) != 0) {
    local_18 = *(int *)(iVar2 + 0x18) + 4;
  }
  iVar3 = *(int *)(*(int *)(iVar5 + 0x1cc) + 4);
  if ((iVar3 - 7U & 0xfffffffd) != 0 && (iVar3 != 3 && iVar3 != 4)) {
    return 0xffffffea;
  }
  if (*(int *)(*piVar4 + 0x3c) == 0) {
    return 0xffffffa1;
  }
  if (*(int *)(iVar2 + 0xa4) == 0) {
    local_14 = '\f';
    iVar2 = *(int *)(iVar2 + 0xd8);
  }
  else {
    local_14 = *(char *)(*(int *)(iVar2 + 0xa4) + 4);
    if ((local_14 - 10U & 0xfd) != 0) {
      return 0xffffffea;
    }
    iVar2 = *(int *)(iVar2 + 0xd8);
  }
  if (iVar2 == 0) {
    local_12 = 2;
  }
  else {
    local_12 = *(short *)(iVar2 + 4);
    if (local_12 == 0) {
      return 0xffffffea;
    }
  }
  uVar1 = (**(code **)(*piVar4 + 0x3c))(piVar4 + 0x50,iVar5,&local_18);
  return uVar1;
}
