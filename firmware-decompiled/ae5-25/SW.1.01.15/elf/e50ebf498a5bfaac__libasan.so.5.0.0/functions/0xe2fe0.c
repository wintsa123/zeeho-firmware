// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e39d4，读写参数对象字段，返回处理结果。
// 名称：FUN_000e2fe0
// 地址：0xe2fe0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_000e2fe0(int param_1)

{
  FUN_000e39d4(param_1 + 0x2408);
  return param_1;
}
