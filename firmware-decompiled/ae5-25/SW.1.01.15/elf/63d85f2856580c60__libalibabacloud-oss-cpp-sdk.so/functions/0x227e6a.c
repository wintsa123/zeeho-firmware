// 功能：_Mod_range_hashing：执行函数调用运算。
// 名称：operator()
// 地址：0x227e6a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Mod_range_hashing::TEMPNAMEPLACEHOLDERVALUE(unsigned int, unsigned int) const */

undefined4 __thiscall
std::__detail::_Mod_range_hashing::operator()(_Mod_range_hashing *this,uint param_1,uint param_2)

{
  undefined4 extraout_r1;

  __aeabi_uidivmod(param_1,param_2);
  return extraout_r1;
}
