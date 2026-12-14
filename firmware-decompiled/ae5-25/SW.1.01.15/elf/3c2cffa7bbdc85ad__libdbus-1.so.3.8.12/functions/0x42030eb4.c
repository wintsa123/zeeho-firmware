// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42030bdc、FUN_42030e24、FUN_42030d18、FUN_4202d6d0、FUN_42030bec，根据条件分支处理，返回处理结果。
// 名称：FUN_42030eb4
// 地址：0x42030eb4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_42030eb4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int local_14 [2];

  iVar1 = FUN_42030bdc();
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_42030e24();
  if (((iVar1 == 0) || (iVar1 = FUN_42030d18(iVar1,param_1,local_14,0), iVar1 == 0)) ||
     (iVar1 = FUN_4202d6d0(param_2,*(undefined4 *)(local_14[0] + 0x14)), iVar1 == 0)) {
    FUN_42030bec();
    return 0;
  }
  FUN_42030bec();
  return 1;
}
