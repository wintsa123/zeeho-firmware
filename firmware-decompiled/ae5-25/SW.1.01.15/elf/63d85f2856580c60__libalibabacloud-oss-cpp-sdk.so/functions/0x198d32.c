// 功能：交换两个值。
// 名称：swap<void(*)(std::_Any_data_const&,unsigned_int&&,long_long&&,long_long&&,void*&&)>
// 地址：0x198d32
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<void (*)(std::_Any_data const&,
   unsigned int&&, long long&&, long long&&, void*&&)> >, std::is_move_constructible<void
   (*)(std::_Any_data const&, unsigned int&&, long long&&, long long&&, void*&&)>,
   std::is_move_assignable<void (*)(std::_Any_data const&, unsigned int&&, long long&&, long long&&,
   void*&&)> >::value, void>::type std::swap<void (*)(std::_Any_data const&, unsigned int&&, long
   long&&, long long&&, void*&&)>(void (*&)(std::_Any_data const&, unsigned int&&, long long&&, long
   long&&, void*&&), void (*&)(std::_Any_data const&, unsigned int&&, long long&&, long long&&,
   void*&&)) */

void std::swap<void(*)(std::_Any_data_const&,unsigned_int&&,long_long&&,long_long&&,void*&&)>
               (_func_void__Any_data_ptr_uint_ptr_longlong_ptr_longlong_ptr_void_ptr_ptr *param_1,
               _func_void__Any_data_ptr_uint_ptr_longlong_ptr_longlong_ptr_void_ptr_ptr *param_2)

{
  type *ptVar1;
  undefined4 local_c;

  ptVar1 = move<void(*&)(std::_Any_data_const&,unsigned_int&&,long_long&&,long_long&&,void*&&)>
                     (param_1);
  local_c = *(undefined4 *)ptVar1;
  ptVar1 = move<void(*&)(std::_Any_data_const&,unsigned_int&&,long_long&&,long_long&&,void*&&)>
                     (param_2);
  *(undefined4 *)param_1 = *(undefined4 *)ptVar1;
  ptVar1 = move<void(*&)(std::_Any_data_const&,unsigned_int&&,long_long&&,long_long&&,void*&&)>
                     ((_func_void__Any_data_ptr_uint_ptr_longlong_ptr_longlong_ptr_void_ptr_ptr *)
                      &local_c);
  *(undefined4 *)param_2 = *(undefined4 *)ptVar1;
  return;
}
