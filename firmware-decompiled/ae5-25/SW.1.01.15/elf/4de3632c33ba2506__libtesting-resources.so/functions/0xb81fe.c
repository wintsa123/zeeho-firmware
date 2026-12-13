// 功能：功能未能确认；可见调用方 testing::internal::ParseGoogleTestFlagsOnlyImpl。
// 名称：FUN_000b81fe
// 地址：0xb81fe
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

bool FUN_000b81fe(undefined4 param_1,undefined4 param_2,string *param_3)

{
  char *pcVar1;

  pcVar1 = (char *)FUN_000b62a4(param_1,param_2,0);
  if (pcVar1 != (char *)0x0) {
    std::__cxx11::string::operator=(param_3,pcVar1);
  }
  return pcVar1 != (char *)0x0;
}
