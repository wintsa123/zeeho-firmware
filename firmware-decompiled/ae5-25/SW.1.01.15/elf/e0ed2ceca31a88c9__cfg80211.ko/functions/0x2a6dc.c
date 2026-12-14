// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 __ieee80211_get_channel，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002a6dc
// 地址：0x2a6dc
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

uint FUN_0002a6dc(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  if (param_3 < 0x15) {
    uVar1 = param_4;
    uVar5 = param_2;
  }
  else {
    param_3 = param_3 >> 1;
    uVar1 = param_2 + 10;
    iVar4 = param_2 + param_3;
    param_2 = uVar1 - param_3;
    uVar5 = iVar4 - 10;
    if (uVar5 < param_2) {
      return 0;
    }
  }
  uVar3 = 0;
  while( true ) {
    uVar2 = param_2 + 0x14;
    iVar4 = __ieee80211_get_channel(param_1,param_2,param_3,uVar1,param_4);
    if (iVar4 == 0) {
      return 0;
    }
    param_3 = *(int *)(iVar4 + 8) << 0x1f;
    if ((int)param_3 < 0) break;
    uVar1 = *(int *)(iVar4 + 8) << 0x1c;
    if (((int)uVar1 < 0) && (uVar1 = *(uint *)(iVar4 + 0x30), uVar3 < uVar1)) {
      uVar3 = uVar1;
    }
    param_2 = uVar2;
    if (uVar5 < uVar2) {
      return uVar3;
    }
  }
  return 0;
}
