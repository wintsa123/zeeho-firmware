// 功能：StringUtils::ToUpper(const char*)：复制 C 字符串并 resize，再用 FUN_0034c960 逐字符转换为大写返回。
// 名称：ToUpper[abi:cxx11]
// 地址：0x34bd58
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::StringUtils::ToUpper[abi:cxx11](char const*) */

StringUtils * __thiscall
Aws::Utils::StringUtils::ToUpper_abi_cxx11_(StringUtils *this,char *param_1)

{
  size_t sVar1;
  undefined4 uVar2;

  std::__cxx11::string::string((string *)this);
  sVar1 = strlen(param_1);
  std::__cxx11::string::resize((uint)this);
  uVar2 = std::__cxx11::string::begin();
  FUN_0034c960(param_1,param_1 + sVar1,uVar2);
  return this;
}
