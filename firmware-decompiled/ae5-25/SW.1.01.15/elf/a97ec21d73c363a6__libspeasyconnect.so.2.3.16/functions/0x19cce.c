// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::_M_assign，读写参数对象字段，返回处理结果。
// 名称：FUN_00019cce
// 地址：0x19cce
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

int FUN_00019cce(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 0x34);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x30);
  std::__cxx11::string::_M_assign((string *)(param_1 + 0x18));
  std::__cxx11::string::_M_assign((string *)(param_1 + 0x34));
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_2 + 0x38);
  return param_1;
}
