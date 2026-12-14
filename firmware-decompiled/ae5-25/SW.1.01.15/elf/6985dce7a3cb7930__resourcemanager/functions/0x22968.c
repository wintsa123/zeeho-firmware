// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ab9c，读写参数对象字段，返回处理结果。
// 名称：FUN_00022968
// 地址：0x22968
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int FUN_00022968(int param_1)

{
  FUN_0001ab9c(param_1 + 0xc);
  FUN_0001ab9c(param_1 + 4);
  return param_1;
}
