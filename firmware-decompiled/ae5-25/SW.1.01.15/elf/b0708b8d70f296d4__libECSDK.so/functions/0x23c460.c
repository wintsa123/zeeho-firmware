// 功能：string：查找 first_of。
// 名称：find_first_of
// 地址：0x23c460
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::find_first_of(char const*, unsigned int) const */

void __thiscall std::__cxx11::string::find_first_of(string *this,char *param_1,uint param_2)

{
  size_t sVar1;

  sVar1 = strlen(param_1);
  find_first_of(this,param_1,param_2,sVar1);
  return;
}
