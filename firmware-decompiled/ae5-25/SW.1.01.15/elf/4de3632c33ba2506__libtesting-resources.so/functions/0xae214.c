// 功能：功能未能确认；可见对 std::__cxx11::stringstream::stringstream、__aeabi_l2d 的调用。
// 名称：FormatTimeInMillisAsSeconds[abi:cxx11]
// 地址：0xae214
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::FormatTimeInMillisAsSeconds[abi:cxx11](long long) */

undefined4 testing::internal::FormatTimeInMillisAsSeconds_abi_cxx11_(longlong param_1)

{
  undefined4 in_r2;
  undefined4 in_r3;
  double dVar1;
  stringstream asStack_d8 [8];
  ostream aoStack_d0 [200];

  std::__cxx11::stringstream::stringstream(asStack_d8);
  dVar1 = (double)__aeabi_l2d(in_r2,in_r3);
  std::ostream::operator<<(aoStack_d0,dVar1 * 0.001);
  std::__cxx11::stringstream::str();
  std::__cxx11::stringstream::~stringstream(asStack_d8);
  return (int)param_1;
}
