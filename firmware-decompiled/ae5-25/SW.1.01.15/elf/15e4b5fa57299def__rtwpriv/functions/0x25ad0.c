// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a172、FUN_00025a3c、FUN_0000a2b6，读写参数对象字段。
// 名称：FUN_00025ad0
// 地址：0x25ad0
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00025ad0(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0000a172(param_1 + 8);
  FUN_00025a3c(param_1,param_2,param_3);
  FUN_0000a2b6(param_1 + 8);
  return;
}
