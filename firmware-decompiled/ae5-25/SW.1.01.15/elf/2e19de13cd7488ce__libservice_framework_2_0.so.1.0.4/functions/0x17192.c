// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001716c，读写参数对象字段，返回处理结果。
// 名称：FUN_00017192
// 地址：0x17192
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

int FUN_00017192(int param_1)

{
  FUN_0001716c(param_1,*(undefined4 *)(param_1 + 8));
  return param_1;
}
