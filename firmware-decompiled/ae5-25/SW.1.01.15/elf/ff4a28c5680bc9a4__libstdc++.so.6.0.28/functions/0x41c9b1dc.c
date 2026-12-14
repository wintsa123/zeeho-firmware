// 功能：实现 what：处理相关业务逻辑；调用 std::bad_cast::what，使用字符串 "std::bad_cast"，返回处理结果。
// 名称：what
// 地址：0x41c9b1dc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::bad_cast::what() const */

char * std::bad_cast::what(void)

{
  return "std::bad_cast";
}
