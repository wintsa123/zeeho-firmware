// 功能：功能未能确认；可见对 std::__cxx11::stringstream::stringstream、std::__cxx11::stringbuf::str 的调用。
// 名称：FUN_00034884
// 地址：0x34884
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00034884(undefined4 param_1)

{
  ostream *poVar1;
  undefined4 extraout_r1;
  ulonglong in_stack_00000000;
  stringstream asStack_e8 [8];
  ostream aoStack_e0 [204];

  std::__cxx11::stringstream::stringstream(asStack_e8);
  poVar1 = std::operator<<(aoStack_e0,"bytes=");
  poVar1 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar1));
  poVar1 = std::operator<<(poVar1,"-");
  std::ostream::operator<<(poVar1,in_stack_00000000);
  std::__cxx11::stringbuf::str();
  std::__cxx11::stringstream::~stringstream(asStack_e8);
  return param_1;
}
