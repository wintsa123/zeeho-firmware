// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003bf80。
// 名称：FUN_0003c03c
// 地址：0x3c03c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0003c03c(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_c [2];

  local_c[0] = param_2;
  FUN_0003bf80(param_1,local_c,0);
  return;
}
