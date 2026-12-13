// 功能：返回 unique_ptr 持有的指针。
// 名称：get
// 地址：0x17e488
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<std::__future_base::_State_baseV2::_Make_ready,
   std::default_delete<std::__future_base::_State_baseV2::_Make_ready> >::get() const */

undefined4 __thiscall
std::
unique_ptr<std::__future_base::_State_baseV2::_Make_ready,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
::get(unique_ptr<std::__future_base::_State_baseV2::_Make_ready,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
      *this)

{
  undefined4 uVar1;

  uVar1 = __uniq_ptr_impl<std::__future_base::_State_baseV2::_Make_ready,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
          ::_M_ptr((__uniq_ptr_impl<std::__future_base::_State_baseV2::_Make_ready,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
                    *)this);
  return uVar1;
}
