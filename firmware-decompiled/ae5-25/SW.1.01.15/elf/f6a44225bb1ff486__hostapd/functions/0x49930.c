// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、FUN_0004986e，使用字符串 "nl80211: Interface %s mode is for non-P2P, bu…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00049930
// 地址：0x49930
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00049930(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  if ((*(int *)(iVar1 + 0x224) - 8U < 2) || (-1 < (int)((uint)*(byte *)(iVar1 + 0x23c) << 0x1f))) {
    return;
  }
  FUN_000337a0(2,
               "nl80211: Interface %s mode is for non-P2P, but 11b rates were disabled - re-enable them"
               ,param_1 + 6);
  FUN_0004986e(iVar1,*(undefined4 *)(iVar1 + 0x44),0);
  return;
}
