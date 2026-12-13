// 功能：析构 _Sp_ebo_helper 对象。
// 名称：~_Sp_ebo_helper
// 地址：0x19e7f0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, std::allocator<std::__cxx11::stringstream >, true>::~_Sp_ebo_helper() */

_Sp_ebo_helper<0,std::allocator<std::__cxx11::stringstream>,true> * __thiscall
std::_Sp_ebo_helper<0,std::allocator<std::__cxx11::stringstream>,true>::~_Sp_ebo_helper
          (_Sp_ebo_helper<0,std::allocator<std::__cxx11::stringstream>,true> *this)

{
  allocator<std::__cxx11::stringstream>::~allocator((allocator<std::__cxx11::stringstream> *)this);
  return this;
}
