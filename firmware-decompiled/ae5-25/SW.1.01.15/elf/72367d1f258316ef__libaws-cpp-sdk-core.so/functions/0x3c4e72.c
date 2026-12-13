// 功能：交换两个值。
// 名称：swap<std::iostream*(*)(std::_Any_data_const&)>
// 地址：0x3c4e72
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<std::iostream* (*)(std::_Any_data
   const&)> >, std::is_move_constructible<std::iostream* (*)(std::_Any_data const&)>,
   std::is_move_assignable<std::iostream* (*)(std::_Any_data const&)> >::value, void>::type
   std::swap<std::iostream* (*)(std::_Any_data const&)>(std::iostream* (*&)(std::_Any_data const&),
   std::iostream* (*&)(std::_Any_data const&)) */

void std::swap<std::iostream*(*)(std::_Any_data_const&)>
               (_func_iostream_ptr__Any_data_ptr *param_1,_func_iostream_ptr__Any_data_ptr *param_2)

{
  type *ptVar1;
  undefined4 local_c;

  ptVar1 = move<std::iostream*(*&)(std::_Any_data_const&)>(param_1);
  local_c = *(undefined4 *)ptVar1;
  ptVar1 = move<std::iostream*(*&)(std::_Any_data_const&)>(param_2);
  *(undefined4 *)param_1 = *(undefined4 *)ptVar1;
  ptVar1 = move<std::iostream*(*&)(std::_Any_data_const&)>
                     ((_func_iostream_ptr__Any_data_ptr *)&local_c);
  *(undefined4 *)param_2 = *(undefined4 *)ptVar1;
  return;
}
