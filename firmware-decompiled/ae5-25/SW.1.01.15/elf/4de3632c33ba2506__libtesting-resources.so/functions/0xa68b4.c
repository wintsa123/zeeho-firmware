// 功能：功能未能确认；可见对 std::__cxx11::string::string、string 的调用。
// 名称：FUN_000a68b4
// 地址：0xa68b4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void * FUN_000a68b4(string *param_1)

{
  void *pvVar1;
  string asStack_28 [24];

  std::__cxx11::string::string(asStack_28,param_1);
  pvVar1 = operator_new(0x40);
  FUN_000a62da(pvVar1,param_1 + 0x30,asStack_28,1);
  std::__cxx11::string::~string(asStack_28);
  return pvVar1;
}
