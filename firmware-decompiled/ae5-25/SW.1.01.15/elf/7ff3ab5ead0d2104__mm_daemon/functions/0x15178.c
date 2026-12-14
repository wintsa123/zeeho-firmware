// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000152d6、FUN_00015324，返回处理结果。
// 名称：FUN_00015178
// 地址：0x15178
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00015178(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_000152d6(param_1);
  uVar1 = FUN_00015324(uVar1,1);
  return uVar1;
}
