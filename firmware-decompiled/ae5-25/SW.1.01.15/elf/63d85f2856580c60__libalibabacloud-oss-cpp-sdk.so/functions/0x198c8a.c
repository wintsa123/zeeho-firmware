// 功能：交换两个值。
// 名称：swap<bool(*)(std::_Any_data&,std::_Any_data_const&,std::_Manager_operation)>
// 地址：0x198c8a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<bool (*)(std::_Any_data&,
   std::_Any_data const&, std::_Manager_operation)> >, std::is_move_constructible<bool
   (*)(std::_Any_data&, std::_Any_data const&, std::_Manager_operation)>,
   std::is_move_assignable<bool (*)(std::_Any_data&, std::_Any_data const&,
   std::_Manager_operation)> >::value, void>::type std::swap<bool (*)(std::_Any_data&,
   std::_Any_data const&, std::_Manager_operation)>(bool (*&)(std::_Any_data&, std::_Any_data
   const&, std::_Manager_operation), bool (*&)(std::_Any_data&, std::_Any_data const&,
   std::_Manager_operation)) */

void std::swap<bool(*)(std::_Any_data&,std::_Any_data_const&,std::_Manager_operation)>
               (_func_bool__Any_data_ptr__Any_data_ptr__Manager_operation *param_1,
               _func_bool__Any_data_ptr__Any_data_ptr__Manager_operation *param_2)

{
  type *ptVar1;
  undefined4 local_c;

  ptVar1 = move<bool(*&)(std::_Any_data&,std::_Any_data_const&,std::_Manager_operation)>(param_1);
  local_c = *(undefined4 *)ptVar1;
  ptVar1 = move<bool(*&)(std::_Any_data&,std::_Any_data_const&,std::_Manager_operation)>(param_2);
  *(undefined4 *)param_1 = *(undefined4 *)ptVar1;
  ptVar1 = move<bool(*&)(std::_Any_data&,std::_Any_data_const&,std::_Manager_operation)>
                     ((_func_bool__Any_data_ptr__Any_data_ptr__Manager_operation *)&local_c);
  *(undefined4 *)param_2 = *(undefined4 *)ptVar1;
  return;
}
