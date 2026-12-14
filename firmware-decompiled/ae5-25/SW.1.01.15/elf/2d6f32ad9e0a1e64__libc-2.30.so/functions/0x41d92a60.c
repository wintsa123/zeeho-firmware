// 功能：实现 toascii：处理相关业务逻辑；返回处理结果。
// 名称：toascii
// 地址：0x41d92a60
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int toascii(int __c)

{
  return __c & 0x7f;
}
