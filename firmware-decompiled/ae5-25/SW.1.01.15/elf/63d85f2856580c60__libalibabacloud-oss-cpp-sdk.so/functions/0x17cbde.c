// 功能：构造 unique_ptr 对象。
// 名称：unique_ptr<std::default_delete<std::__future_base::_State_baseV2::_Make_ready>,void>
// 地址：0x17cbde
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<std::__future_base::_State_baseV2::_Make_ready,
   std::default_delete<std::__future_base::_State_baseV2::_Make_ready>
   >::unique_ptr<std::default_delete<std::__future_base::_State_baseV2::_Make_ready>,
   void>(std::__future_base::_State_baseV2::_Make_ready*) */

unique_ptr<std::__future_base::_State_baseV2::_Make_ready,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
* __thiscall
std::
unique_ptr<std::__future_base::_State_baseV2::_Make_ready,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
::unique_ptr<std::default_delete<std::__future_base::_State_baseV2::_Make_ready>,void>
          (unique_ptr<std::__future_base::_State_baseV2::_Make_ready,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
           *this,_Make_ready *param_1)

{
  __uniq_ptr_impl<std::__future_base::_State_baseV2::_Make_ready,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
  ::__uniq_ptr_impl((__uniq_ptr_impl<std::__future_base::_State_baseV2::_Make_ready,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
                     *)this,param_1);
  return this;
}
