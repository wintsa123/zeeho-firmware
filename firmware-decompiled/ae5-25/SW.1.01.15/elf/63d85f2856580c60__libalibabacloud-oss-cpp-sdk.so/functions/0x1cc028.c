// 功能：返回表达式 param_1 == (char *)0x0 的值。
// 名称：__is_null_pointer<char_const>
// 地址：0x1cc028
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* bool __gnu_cxx::__is_null_pointer<char const>(char const*) */

bool __gnu_cxx::__is_null_pointer<char_const>(char *param_1)

{
  return param_1 == (char *)0x0;
}
