// 功能：功能未能确认。
// 名称：to_string
// 地址：0x191418
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::to_string(long long) */

_func_int_char_ptr_uint_char_ptr___va_list * std::__cxx11::to_string(longlong param_1)

{
  __gnu_cxx::__to_xstring<std::__cxx11::string,char>
            ((_func_int_char_ptr_uint_char_ptr___va_list *)param_1,(uint)vsnprintf,(char *)0x20,
             &DAT_0024beb4);
  return (_func_int_char_ptr_uint_char_ptr___va_list *)param_1;
}
