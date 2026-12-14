// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00013bb0、FUN_00012478，操作全局量 DAT_0002a194，根据条件分支处理。
// 名称：FUN_00012534
// 地址：0x12534
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

void FUN_00012534(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_30 [44];

  iVar1 = FUN_00013bb0(param_2,auStack_30);
  if (iVar1 != 0) {
    FUN_00012478(DAT_0002a194,iVar1,auStack_30);
  }
  return;
}
