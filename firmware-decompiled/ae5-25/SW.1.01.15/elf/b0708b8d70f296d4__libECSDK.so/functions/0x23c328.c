// 功能：string：查找指定内容。
// 名称：find
// 地址：0x23c328
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::find(std::__cxx11::string const&, unsigned int) const */

void __thiscall std::__cxx11::string::find(string *this,string *param_1,uint param_2)

{
  find(this,*(char **)param_1,param_2,*(uint *)(param_1 + 4));
  return;
}
