// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000266ac，读写参数对象字段。
// 名称：FUN_00026b2c
// 地址：0x26b2c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00026b2c(int *param_1)

{
  FUN_000266ac();
  *(undefined4 *)(*param_1 + 4) = 1;
  return;
}
