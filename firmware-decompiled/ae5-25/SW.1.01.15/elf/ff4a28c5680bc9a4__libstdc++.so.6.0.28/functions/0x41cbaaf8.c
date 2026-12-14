// 功能：实现 what：处理相关业务逻辑；调用 std::bad_weak_ptr::what，使用字符串 "bad_weak_ptr"，返回处理结果。
// 名称：what
// 地址：0x41cbaaf8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::bad_weak_ptr::what() const */

char * std::bad_weak_ptr::what(void)

{
  return "bad_weak_ptr";
}
