// 功能：构造 __basic_future 对象。
// 名称：__basic_future
// 地址：0x3fbdfa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__basic_future<void>::__basic_future(std::shared_ptr<std::__future_base::_State_baseV2>
   const&) */

__basic_future<void> * __thiscall
std::__basic_future<void>::__basic_future(__basic_future<void> *this,shared_ptr *param_1)

{
  _State_baseV2 *this_00;

  shared_ptr<std::__future_base::_State_baseV2>::shared_ptr
            ((shared_ptr<std::__future_base::_State_baseV2> *)this,param_1);
  __future_base::_State_baseV2::_S_check<std::__future_base::_State_baseV2>((shared_ptr *)this);
  this_00 = (_State_baseV2 *)
            __shared_ptr_access<std::__future_base::_State_baseV2,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->((__shared_ptr_access<std::__future_base::_State_baseV2,(__gnu_cxx::_Lock_policy)2,false,false>
                          *)this);
  __future_base::_State_baseV2::_M_set_retrieved_flag(this_00);
  return this;
}
