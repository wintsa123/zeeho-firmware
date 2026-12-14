// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::string、android::SortedVectorImpl::indexOf、std::__cxx11::string::_M_dispose，返回处理结果。
// 名称：FUN_00023740
// 地址：0x23740
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_00023740(void *param_1,string *param_2)

{
  undefined4 uVar1;
  string asStack_2c [32];

  std::__cxx11::string::string(asStack_2c,param_2);
  uVar1 = android::SortedVectorImpl::indexOf(param_1);
  std::__cxx11::string::_M_dispose();
  return uVar1;
}
