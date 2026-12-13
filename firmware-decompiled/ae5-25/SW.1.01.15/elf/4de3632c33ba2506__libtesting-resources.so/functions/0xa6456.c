// 功能：功能未能确认；可见对 std::__cxx11::string::string、string 的调用。
// 名称：FUN_000a6456
// 地址：0xa6456
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void * FUN_000a6456(string *param_1)

{
  void *pvVar1;
  string asStack_28 [24];

  std::__cxx11::string::string(asStack_28,param_1);
  pvVar1 = operator_new(0x40);
  FUN_000a62da(pvVar1,param_1 + 0x18,asStack_28,1);
  std::__cxx11::string::~string(asStack_28);
  return pvVar1;
}
