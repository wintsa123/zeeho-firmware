// 功能：功能未能确认；可见对 getenv、allocator 的调用。
// 名称：GetEnv[abi:cxx11]
// 地址：0x38ab24
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Environment::GetEnv[abi:cxx11](char const*) */

Environment * __thiscall Aws::Environment::GetEnv_abi_cxx11_(Environment *this,char *param_1)

{
  char *pcVar1;
  allocator aaStack_18 [4];
  char *local_14;

  local_14 = getenv(param_1);
  if (local_14 == (char *)0x0) {
    pcVar1 = "";
  }
  else {
    pcVar1 = local_14;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)this,pcVar1,aaStack_18);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  return this;
}
