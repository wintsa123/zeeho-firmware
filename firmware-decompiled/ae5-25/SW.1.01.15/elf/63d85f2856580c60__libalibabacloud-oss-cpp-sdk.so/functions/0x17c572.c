// 功能：功能未能确认；可见对 __shared_count 的调用。
// 名称：FUN_0017c572
// 地址：0x17c572
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_0017c572(int param_1)

{
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(param_1 + 4));
  return param_1;
}
