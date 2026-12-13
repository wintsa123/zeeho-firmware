// 功能：通过过程链接表转发对 std::swap 的调用。
// 名称：swap<void(*)(std::_Any_data_const&,unsigned_int&&,long_long&&,long_long&&,void*&&)>
// 地址：0x167c38
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::swap<void(*)(std::_Any_data_const&,unsigned_int&&,long_long&&,long_long&&,void*&&)>
               (_func_void__Any_data_ptr_uint_ptr_longlong_ptr_longlong_ptr_void_ptr_ptr *param_1,
               _func_void__Any_data_ptr_uint_ptr_longlong_ptr_longlong_ptr_void_ptr_ptr *param_2)

{
  swap<void(*)(std::_Any_data_const&,unsigned_int&&,long_long&&,long_long&&,void*&&)>
            (param_1,param_2);
  return;
}
