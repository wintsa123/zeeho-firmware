// 功能：实现 to_string：处理相关业务逻辑；调用 std::__cxx11::to_string、__gnu_cxx::__to_xstring<std::__cxx11::string,char>，操作全局量 DAT_002498a4，返回处理结果。
// 名称：to_string
// 地址：0x17a7f0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::to_string(int) */

__cxx11 * __thiscall std::__cxx11::to_string(__cxx11 *this,int param_1)

{
  __gnu_cxx::__to_xstring<std::__cxx11::string,char>
            ((_func_int_char_ptr_uint_char_ptr___va_list *)this,(uint)vsnprintf,(char *)0x10,
             &DAT_002498a4,param_1);
  return this;
}
