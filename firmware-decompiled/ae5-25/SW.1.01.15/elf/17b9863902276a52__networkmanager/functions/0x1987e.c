// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019778、std::__cxx11::string::_M_dispose，读写参数对象字段，返回处理结果。
// 名称：FUN_0001987e
// 地址：0x1987e
// 组件：networkmanager
// 反编译器：Ghidra 12.2

int FUN_0001987e(int param_1)

{
  FUN_00019778(param_1 + 0x18);
  std::__cxx11::string::_M_dispose();
  return param_1;
}
