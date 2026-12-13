// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<std::allocator<DefaultAES_CBCFactory>>
// 地址：0x359e50
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<DefaultAES_CBCFactory,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<DefaultAES_CBCFactory>>(std::_Sp_alloc_shared_tag<std::allocator<DefaultAES_CBCFactory>
   >) */

__shared_ptr<DefaultAES_CBCFactory,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<DefaultAES_CBCFactory,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::allocator<DefaultAES_CBCFactory>>
          (__shared_ptr<DefaultAES_CBCFactory,(__gnu_cxx::_Lock_policy)2> *this,undefined4 param_2)

{
  *(undefined4 *)this = 0;
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<DefaultAES_CBCFactory,std::allocator<DefaultAES_CBCFactory>>(this + 4,this,param_2)
  ;
  _M_enable_shared_from_this_with<DefaultAES_CBCFactory,DefaultAES_CBCFactory>
            ((DefaultAES_CBCFactory *)this);
  return this;
}
