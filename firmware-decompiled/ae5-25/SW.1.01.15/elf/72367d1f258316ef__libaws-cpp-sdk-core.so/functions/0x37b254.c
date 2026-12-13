// 功能：功能未能确认；可见对 std::__cxx11::string::string、strlen 的调用。
// 名称：FilterUserAgentToken[abi:cxx11]
// 地址：0x37b254
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::FilterUserAgentToken[abi:cxx11](char const*) */

Client * __thiscall Aws::Client::FilterUserAgentToken_abi_cxx11_(Client *this,char *param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  char *pcVar3;
  size_t local_20;
  uint local_1c [2];
  uint local_14;

  std::__cxx11::string::string((string *)this);
  if (param_1 != (char *)0x0) {
    local_20 = strlen(param_1);
    local_1c[0] = 0x100;
    puVar1 = std::min<unsigned_int>(&local_20,local_1c);
    local_14 = *puVar1;
    std::__cxx11::string::resize((uint)this);
    pcVar3 = param_1 + local_14;
    uVar2 = std::__cxx11::string::begin();
    FUN_0039ec40(param_1,pcVar3,uVar2);
  }
  return this;
}
