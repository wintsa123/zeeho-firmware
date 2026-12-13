// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、posix::GetEnv 的调用。
// 名称：StringFromGTestEnv
// 地址：0xa4f64
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::StringFromGTestEnv(char const*, char const*) */

char * testing::internal::StringFromGTestEnv(char *param_1,char *param_2)

{
  char *pcVar1;
  string asStack_2c [24];
  char *local_14;

  FUN_000a4a84(asStack_2c,param_1);
  pcVar1 = (char *)std::__cxx11::string::c_str();
  local_14 = (char *)posix::GetEnv(pcVar1);
  if (local_14 == (char *)0x0) {
  }
  else {
    param_2 = local_14;
  }
  std::__cxx11::string::~string(asStack_2c);
  return param_2;
}
