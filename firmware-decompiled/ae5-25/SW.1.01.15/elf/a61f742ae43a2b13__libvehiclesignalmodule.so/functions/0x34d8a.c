// 功能：功能未能确认；可见对 __shared_count、std::__cxx11::string::_M_dispose 的调用。
// 名称：FUN_00034d8a
// 地址：0x34d8a
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

int FUN_00034d8a(int param_1)

{
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(param_1 + 0x7c));
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(param_1 + 0x74));
  FUN_00034d5e(param_1 + 0x18);
  std::__cxx11::string::_M_dispose();
  return param_1;
}
