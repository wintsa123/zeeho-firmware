// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000254d0、FUN_00017f80，根据条件分支处理。
// 名称：FUN_00025548
// 地址：0x25548
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00025548(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_30 [24];

  FUN_000254d0(*param_1,param_3,param_4,param_2,auStack_30);
  iVar1 = FUN_00017f80(param_1,auStack_30,0x18);
  if (iVar1 == 0) {
    FUN_00017f80(param_1,param_2,param_1[5]);
  }
  return;
}
