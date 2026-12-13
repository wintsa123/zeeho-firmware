// 功能：功能未能确认；可见对 std::__cxx11::string::string、std::__cxx11::string::_M_dispose 的调用。
// 名称：FUN_0001beb0
// 地址：0x1beb0
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

void FUN_0001beb0(undefined4 param_1,string *param_2)

{
  string asStack_28 [28];

  std::__cxx11::string::string(asStack_28,param_2);
  FUN_0001be0c(param_1,asStack_28);
  std::__cxx11::string::_M_dispose();
  return;
}
