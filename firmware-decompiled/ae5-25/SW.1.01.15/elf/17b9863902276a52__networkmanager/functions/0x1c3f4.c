// 功能：功能未能确认；可见对 std::__cxx11::string::string、android::SortedVectorImpl::indexOf 的调用。
// 名称：FUN_0001c3f4
// 地址：0x1c3f4
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_0001c3f4(void *param_1,string *param_2)

{
  undefined4 uVar1;
  string asStack_2c [32];

  std::__cxx11::string::string(asStack_2c,param_2);
  uVar1 = android::SortedVectorImpl::indexOf(param_1);
  std::__cxx11::string::_M_dispose();
  return uVar1;
}
