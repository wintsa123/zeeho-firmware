// 功能：构造 __uniq_ptr_impl 对象。
// 名称：__uniq_ptr_impl
// 地址：0x17e3d6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<std::__future_base::_State_baseV2::_Make_ready,
   std::default_delete<std::__future_base::_State_baseV2::_Make_ready>
   >::__uniq_ptr_impl(std::__future_base::_State_baseV2::_Make_ready*) */

__uniq_ptr_impl<std::__future_base::_State_baseV2::_Make_ready,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
* __thiscall
std::
__uniq_ptr_impl<std::__future_base::_State_baseV2::_Make_ready,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
::__uniq_ptr_impl(__uniq_ptr_impl<std::__future_base::_State_baseV2::_Make_ready,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
                  *this,_Make_ready *param_1)

{
  undefined4 *puVar1;

  tuple<std::__future_base::_State_baseV2::_Make_ready*,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
  ::
  tuple<std::__future_base::_State_baseV2::_Make_ready*,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>,true>
            ((tuple<std::__future_base::_State_baseV2::_Make_ready*,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
              *)this);
  puVar1 = (undefined4 *)_M_ptr(this);
  *puVar1 = param_1;
  return this;
}
