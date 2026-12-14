// 功能：实现 what：处理相关业务逻辑；调用 __gnu_cxx::__concurrence_lock_error::what，使用字符串 "__gnu_cxx::__concurrence_lock_error"，返回处理结果。
// 名称：what
// 地址：0x41c9b414
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__concurrence_lock_error::what() const */

char * __gnu_cxx::__concurrence_lock_error::what(void)

{
  return "__gnu_cxx::__concurrence_lock_error";
}
