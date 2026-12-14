// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ab9c、std::__cxx11::string::_M_dispose，读写参数对象字段，返回处理结果。
// 名称：FUN_0002297c
// 地址：0x2297c
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int FUN_0002297c(int param_1)

{
  FUN_0001ab9c(param_1 + 0x38);
  FUN_0001ab9c(param_1 + 0x30);
  FUN_0001ab9c(param_1 + 0x28);
  std::__cxx11::string::_M_dispose();
  return param_1;
}
