// 功能：内部函数：作为内部辅助例程执行数据处理；调用 cosf32、sinf32，根据条件分支处理。
// 名称：FUN_41f38580
// 地址：0x41f38580
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41f38580(float param_1)

{
  if (param_1 <= 0.25) {
    cosf32(param_1 * 3.1415927);
    return;
  }
  sinf32((0.5 - param_1) * 3.1415927);
  return;
}
