// 功能：功能未能确认；可见对 __shared_count 的调用。
// 名称：FUN_001a1e76
// 地址：0x1a1e76
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001a1e76(undefined4 *param_1)

{
  *param_1 = 0;
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(param_1 + 1));
  return param_1;
}
