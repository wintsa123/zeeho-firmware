// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<void(*&)(unsigned_int,long_long,long_long,void*)>
// 地址：0x21ebb6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<void (*&)(unsigned int, long long, long long, void*)>::type&&
   std::move<void (*&)(unsigned int, long long, long long, void*)>(void (*&)(unsigned int, long
   long, long long, void*)) */

type * std::move<void(*&)(unsigned_int,long_long,long_long,void*)>
                 (_func_void_uint_longlong_longlong_void_ptr *param_1)

{
  return (type *)param_1;
}
