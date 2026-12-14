// 功能：实现 to_string：处理相关业务逻辑；调用 std::__cxx11::to_string、__gnu_cxx::__to_xstring<std::__cxx11::string,char>，操作全局量 DAT_0024bebc，返回处理结果。
// 名称：to_string
// 地址：0x191458
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::to_string(unsigned long long) */

_func_int_char_ptr_uint_char_ptr___va_list * std::__cxx11::to_string(ulonglong param_1)

{
  __gnu_cxx::__to_xstring<std::__cxx11::string,char>
            ((_func_int_char_ptr_uint_char_ptr___va_list *)param_1,(uint)vsnprintf,(char *)0x20,
             &DAT_0024bebc);
  return (_func_int_char_ptr_uint_char_ptr___va_list *)param_1;
}
