// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 __ieee80211_get_channel，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002a630
// 地址：0x2a630
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int FUN_0002a630(undefined4 param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  if (param_3 < 0x15) {
    iVar2 = param_4;
    uVar5 = param_2;
  }
  else {
    param_3 = param_3 >> 1;
    iVar2 = param_2 + 10;
    iVar4 = param_2 + param_3;
    param_2 = iVar2 - param_3;
    uVar5 = iVar4 - 10;
    if (uVar5 < param_2) {
      return 0;
    }
  }
  iVar4 = 0;
  do {
    uVar3 = param_2 + 0x14;
    iVar1 = __ieee80211_get_channel(param_1,param_2,param_3,iVar2,param_4);
    if (iVar1 == 0) {
      return -0x16;
    }
    param_3 = *(int *)(iVar1 + 8) << 0x1f;
    if ((int)param_3 < 0) {
      return -0x16;
    }
    iVar2 = *(int *)(iVar1 + 8) << 0x1c;
    if (iVar2 < 0) {
      iVar2 = *(int *)(iVar1 + 0x28);
      if (iVar2 == 1) {
        return -0x16;
      }
      if (iVar2 == 0) {
        iVar4 = iVar4 + 1;
      }
    }
    param_2 = uVar3;
  } while (uVar3 <= uVar5);
  return iVar4;
}
