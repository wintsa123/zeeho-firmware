// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00014828、FUN_00014944，返回处理结果。
// 名称：FUN_000146b8
// 地址：0x146b8
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_000146b8(undefined4 param_1)

{
  FUN_00014828(param_1);
  FUN_00014944(param_1);
  return param_1;
}
