// 功能：交换两个值。
// 名称：swap<bool(*)(std::_Any_data_const&,Aws::Http::HttpRequest_const*&&)>
// 地址：0x313bd0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<bool (*)(std::_Any_data const&,
   Aws::Http::HttpRequest const*&&)> >, std::is_move_constructible<bool (*)(std::_Any_data const&,
   Aws::Http::HttpRequest const*&&)>, std::is_move_assignable<bool (*)(std::_Any_data const&,
   Aws::Http::HttpRequest const*&&)> >::value, void>::type std::swap<bool (*)(std::_Any_data const&,
   Aws::Http::HttpRequest const*&&)>(bool (*&)(std::_Any_data const&, Aws::Http::HttpRequest
   const*&&), bool (*&)(std::_Any_data const&, Aws::Http::HttpRequest const*&&)) */

void std::swap<bool(*)(std::_Any_data_const&,Aws::Http::HttpRequest_const*&&)>
               (_func_bool__Any_data_ptr_HttpRequest_ptr_ptr *param_1,
               _func_bool__Any_data_ptr_HttpRequest_ptr_ptr *param_2)

{
  type *ptVar1;
  undefined4 local_c;

  ptVar1 = move<bool(*&)(std::_Any_data_const&,Aws::Http::HttpRequest_const*&&)>(param_1);
  local_c = *(undefined4 *)ptVar1;
  ptVar1 = move<bool(*&)(std::_Any_data_const&,Aws::Http::HttpRequest_const*&&)>(param_2);
  *(undefined4 *)param_1 = *(undefined4 *)ptVar1;
  ptVar1 = move<bool(*&)(std::_Any_data_const&,Aws::Http::HttpRequest_const*&&)>
                     ((_func_bool__Any_data_ptr_HttpRequest_ptr_ptr *)&local_c);
  *(undefined4 *)param_2 = *(undefined4 *)ptVar1;
  return;
}
