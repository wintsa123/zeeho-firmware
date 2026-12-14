// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cfcc、FUN_0002cfdc，读写参数对象字段，返回处理结果。
// 名称：FUN_0002b228
// 地址：0x2b228
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int * FUN_0002b228(int *param_1)

{
  FUN_0002cfcc(param_1[8]);
  *param_1 = *param_1 + 1;
  FUN_0002cfdc(param_1[8]);
  return param_1;
}
