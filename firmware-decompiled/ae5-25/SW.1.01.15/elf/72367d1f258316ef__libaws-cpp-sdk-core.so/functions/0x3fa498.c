// 功能：构造 Optional 对象。
// 名称：Optional
// 地址：0x3fa498
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Optional<aws_byte_cursor>::Optional() */

Optional<aws_byte_cursor> * __thiscall
Aws::Crt::Optional<aws_byte_cursor>::Optional(Optional<aws_byte_cursor> *this)

{
  *(undefined4 *)(this + 8) = 0;
  return this;
}
