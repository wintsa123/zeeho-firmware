// 功能：功能未能确认；可见对 _M_swap 的调用。
// 名称：FUN_001a9282
// 地址：0x1a9282
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001a9282(int param_1,int param_2)

{
  FUN_001a9560(param_1,param_2);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::_M_swap
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(param_1 + 4),
             (__shared_count *)(param_2 + 4));
  return;
}
