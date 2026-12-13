// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、fflush 的调用。
// 名称：FUN_000ac448
// 地址：0xac448
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void FUN_000ac448(undefined4 param_1)

{
  char *__s;
  string asStack_2c [24];
  string *local_14;

  FUN_000ac394(asStack_2c,param_1);
  local_14 = asStack_2c;
  __s = (char *)std::__cxx11::string::c_str();
  puts(__s);
  fflush(stdout);
  std::__cxx11::string::~string(asStack_2c);
  return;
}
