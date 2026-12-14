// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __xmlSimpleError，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a4d50
// 地址：0xa4d50
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000a4d50(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 != 0) {
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
  }
  __xmlSimpleError(0x10,2,param_3,0,param_2,param_2,param_3);
  return;
}
