// 功能：析构 _Sp_ebo_helper 对象。
// 名称：~_Sp_ebo_helper
// 地址：0x35d9dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, std::allocator<DefaultAES_KeyWrapFactory>, true>::~_Sp_ebo_helper() */

_Sp_ebo_helper<0,std::allocator<DefaultAES_KeyWrapFactory>,true> * __thiscall
std::_Sp_ebo_helper<0,std::allocator<DefaultAES_KeyWrapFactory>,true>::~_Sp_ebo_helper
          (_Sp_ebo_helper<0,std::allocator<DefaultAES_KeyWrapFactory>,true> *this)

{
  allocator<DefaultAES_KeyWrapFactory>::~allocator((allocator<DefaultAES_KeyWrapFactory> *)this);
  return this;
}
