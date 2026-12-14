// 功能：从 _Any_data 中取出保存 Profile const 字符串读取成员函数指针的槽位（元素类型为指向成员函数的指针的指针）。
// 名称：(Aws::Config::Profile::**&std::_Any_data::_M_access<std::__cxx11::string_const&(Aws::Config::Profile::**)()const>())
// 地址：0x3c6142
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::string const&
   (Aws::Config::Profile::**&std::_Any_data::_M_access<std::__cxx11::string const&
   (Aws::Config::Profile::**)() const>())() const */

string * _Aws__Config__Profile_____std___Any_data___M_access<std::__cxx11::string_const&(Aws::Config::Profile::**)()const>___
                   (void)

{
  _Any_data *in_r0;
  string *psVar1;

  psVar1 = (string *)std::_Any_data::_M_access(in_r0);
  return psVar1;
}
