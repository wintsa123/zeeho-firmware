// 功能：功能未能确认；可见对 std::__cxx11::stringstream::stringstream、__aeabi_l2d 的调用。
// 名称：FUN_000b0ec4
// 地址：0xb0ec4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000b0ec4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ostream *poVar1;
  double dVar2;
  stringstream asStack_d8 [8];
  ostream aoStack_d0 [200];

  std::__cxx11::stringstream::stringstream(asStack_d8);
  dVar2 = (double)__aeabi_l2d(param_3,param_4);
  poVar1 = (ostream *)std::ostream::operator<<(aoStack_d0,dVar2 * 0.001);
  std::operator<<(poVar1,"s");
  std::__cxx11::stringstream::str();
  std::__cxx11::stringstream::~stringstream(asStack_d8);
  return param_1;
}
