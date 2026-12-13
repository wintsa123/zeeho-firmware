// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<std::allocator<std::__future_base::_State_baseV2>>
// 地址：0x3fd05a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<std::__future_base::_State_baseV2,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<std::__future_base::_State_baseV2>>(std::_Sp_alloc_shared_tag<std::allocator<std::__future_base::_State_baseV2>
   >) */

__shared_ptr<std::__future_base::_State_baseV2,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<std::__future_base::_State_baseV2,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::allocator<std::__future_base::_State_baseV2>>
          (__shared_ptr<std::__future_base::_State_baseV2,(__gnu_cxx::_Lock_policy)2> *this,
          undefined4 param_2)

{
  *(undefined4 *)this = 0;
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<std::__future_base::_State_baseV2,std::allocator<std::__future_base::_State_baseV2>>
            (this + 4,this,param_2);
  _M_enable_shared_from_this_with<std::__future_base::_State_baseV2,std::__future_base::_State_baseV2>
            ((_State_baseV2 *)this);
  return this;
}
