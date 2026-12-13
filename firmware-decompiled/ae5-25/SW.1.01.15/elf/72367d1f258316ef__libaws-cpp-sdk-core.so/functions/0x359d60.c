// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<std::allocator<DefaultSHA1Factory>>
// 地址：0x359d60
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<DefaultSHA1Factory,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<DefaultSHA1Factory>>(std::_Sp_alloc_shared_tag<std::allocator<DefaultSHA1Factory>
   >) */

__shared_ptr<DefaultSHA1Factory,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<DefaultSHA1Factory,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::allocator<DefaultSHA1Factory>>
          (__shared_ptr<DefaultSHA1Factory,(__gnu_cxx::_Lock_policy)2> *this,undefined4 param_2)

{
  *(undefined4 *)this = 0;
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<DefaultSHA1Factory,std::allocator<DefaultSHA1Factory>>(this + 4,this,param_2);
  _M_enable_shared_from_this_with<DefaultSHA1Factory,DefaultSHA1Factory>((DefaultSHA1Factory *)this)
  ;
  return this;
}
