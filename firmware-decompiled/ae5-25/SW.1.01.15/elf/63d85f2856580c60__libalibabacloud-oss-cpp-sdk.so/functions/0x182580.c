// 功能：析构 _Sp_ebo_helper 对象。
// 名称：~_Sp_ebo_helper
// 地址：0x182580
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, std::allocator<std::fstream >, true>::~_Sp_ebo_helper() */

_Sp_ebo_helper<0,std::allocator<std::fstream>,true> * __thiscall
std::_Sp_ebo_helper<0,std::allocator<std::fstream>,true>::~_Sp_ebo_helper
          (_Sp_ebo_helper<0,std::allocator<std::fstream>,true> *this)

{
  allocator<std::fstream>::~allocator((allocator<std::fstream> *)this);
  return this;
}
