// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42029b3c、FUN_42029b4c，读写参数对象字段，返回处理结果。
// 名称：FUN_420266fc
// 地址：0x420266fc
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int * FUN_420266fc(int *param_1)

{
  FUN_42029b3c(param_1[8]);
  *param_1 = *param_1 + 1;
  FUN_42029b4c(param_1[8]);
  return param_1;
}
