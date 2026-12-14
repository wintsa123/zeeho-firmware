// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006b010，读写参数对象字段，返回处理结果。
// 名称：FUN_0006b058
// 地址：0x6b058
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_0006b058(int param_1)

{
  FUN_0006b010(param_1 + 4);
  return param_1;
}
