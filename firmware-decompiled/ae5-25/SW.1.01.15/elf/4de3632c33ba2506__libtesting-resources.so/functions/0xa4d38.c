// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、posix::GetEnv 的调用。
// 名称：BoolFromGTestEnv
// 地址：0xa4d38
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::BoolFromGTestEnv(char const*, bool) */

bool testing::internal::BoolFromGTestEnv(char *param_1,bool param_2)

{
  char *pcVar1;
  int iVar2;
  string asStack_2c [24];
  char *local_14;

  FUN_000a4a84(asStack_2c,param_1);
  pcVar1 = (char *)std::__cxx11::string::c_str();
  local_14 = (char *)posix::GetEnv(pcVar1);
  if (local_14 != (char *)0x0) {
    iVar2 = strcmp(local_14,"0");
    param_2 = iVar2 != 0;
  }
  std::__cxx11::string::~string(asStack_2c);
  return param_2;
}
