// 功能：析构 _Sp_ebo_helper 对象。
// 名称：~_Sp_ebo_helper
// 地址：0x35cd5c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, std::allocator<DefaultCRC32Factory>, true>::~_Sp_ebo_helper() */

_Sp_ebo_helper<0,std::allocator<DefaultCRC32Factory>,true> * __thiscall
std::_Sp_ebo_helper<0,std::allocator<DefaultCRC32Factory>,true>::~_Sp_ebo_helper
          (_Sp_ebo_helper<0,std::allocator<DefaultCRC32Factory>,true> *this)

{
  allocator<DefaultCRC32Factory>::~allocator((allocator<DefaultCRC32Factory> *)this);
  return this;
}
