// 功能：string：在末尾追加内容。
// 名称：append
// 地址：0x288ecc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::string::append(char const*) */

void __thiscall std::string::append(string *this,char *param_1)

{
  size_t sVar1;

  sVar1 = strlen(param_1);
  append(this,param_1,sVar1);
  return;
}
