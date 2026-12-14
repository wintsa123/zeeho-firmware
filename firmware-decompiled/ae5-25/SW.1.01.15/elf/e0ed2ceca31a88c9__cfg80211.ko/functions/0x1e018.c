// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 __ieee80211_get_channel，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001e018
// 地址：0x1e018
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int FUN_0001e018(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_2 == 0) {
    return 0;
  }
  iVar1 = __ieee80211_get_channel(param_1,*(undefined4 *)(param_2 + 4),param_3,param_4,param_4);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 8) << 0x1f < 0)) {
    return 0;
  }
  return iVar1;
}
