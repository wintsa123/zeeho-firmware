// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001d84c，读写参数对象字段，返回处理结果。
// 名称：FUN_0001d872
// 地址：0x1d872
// 组件：device_server
// 反编译器：Ghidra 12.2

int FUN_0001d872(int param_1)

{
  FUN_0001d84c(param_1 + 4,*(undefined4 *)(param_1 + 0xc));
  return param_1;
}
