// 功能：string：查找 first_of。
// 名称：find_first_of
// 地址：0x23c458
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::find_first_of(std::__cxx11::string const&, unsigned int) const */

void __thiscall std::__cxx11::string::find_first_of(string *this,string *param_1,uint param_2)

{
  find_first_of(this,*(char **)param_1,param_2,*(uint *)(param_1 + 4));
  return;
}
