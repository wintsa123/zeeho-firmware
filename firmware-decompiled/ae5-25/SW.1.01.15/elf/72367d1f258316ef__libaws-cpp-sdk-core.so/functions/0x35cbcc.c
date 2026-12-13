// 功能：析构 _Sp_ebo_helper 对象。
// 名称：~_Sp_ebo_helper
// 地址：0x35cbcc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, std::allocator<DefaultMD5Factory>, true>::~_Sp_ebo_helper() */

_Sp_ebo_helper<0,std::allocator<DefaultMD5Factory>,true> * __thiscall
std::_Sp_ebo_helper<0,std::allocator<DefaultMD5Factory>,true>::~_Sp_ebo_helper
          (_Sp_ebo_helper<0,std::allocator<DefaultMD5Factory>,true> *this)

{
  allocator<DefaultMD5Factory>::~allocator((allocator<DefaultMD5Factory> *)this);
  return this;
}
