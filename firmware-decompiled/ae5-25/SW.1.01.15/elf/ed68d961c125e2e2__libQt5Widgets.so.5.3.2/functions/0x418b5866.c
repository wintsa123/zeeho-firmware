// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418b5270、FUN_418b55a2、FUN_418b578a、FUN_418b5824、FUN_418b57e6，读写参数对象字段，返回处理结果。
// 名称：FUN_418b5866
// 地址：0x418b5866
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418b5866(int param_1)

{
  FUN_418b5270(param_1 + 0x1c);
  FUN_418b5270(param_1 + 0x18);
  FUN_418b55a2(param_1 + 0xc);
  FUN_418b578a(param_1 + 8);
  FUN_418b5824(param_1 + 4);
  FUN_418b57e6(param_1);
  return param_1;
}
