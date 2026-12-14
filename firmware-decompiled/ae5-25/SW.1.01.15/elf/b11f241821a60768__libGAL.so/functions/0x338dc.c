// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029818、gcoOS_DebugStatus2Name，操作全局量 DAT_00055554，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000338dc
// 地址：0x338dc
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000338dc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  DAT_00055554 = DAT_00055554 + 1;
  uVar1 = 0;
  if (*(int *)(param_1 + 0xa8) != 0) {
    uVar1 = FUN_00029818(param_1,0x12cc,param_2,&DAT_00055554,param_4);
  }
  gcoOS_DebugStatus2Name(uVar1);
  DAT_00055554 = DAT_00055554 + 1;
  return uVar1;
}
