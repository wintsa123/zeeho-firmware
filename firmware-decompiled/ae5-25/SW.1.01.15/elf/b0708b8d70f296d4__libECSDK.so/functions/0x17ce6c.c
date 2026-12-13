// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：valueToString[abi:cxx11]
// 地址：0x17ce6c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::valueToString[abi:cxx11](bool) */

Json * __thiscall Json::valueToString_abi_cxx11_(Json *this,bool param_1)

{
  size_t sVar1;
  char *__s;

  if (param_1) {
    __s = "true";
  }
  else {
    __s = "false";
  }
  *(Json **)this = this + 8;
  sVar1 = strlen(__s);
  FUN_0017cab8(this,__s,__s + sVar1);
  return this;
}
