// 功能：返回表达式 this + 0x34 的值。
// 名称：GetUnderlyingStream
// 地址：0x3fa132
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::InputStream::GetUnderlyingStream() */

InputStream * __thiscall Aws::Crt::Io::InputStream::GetUnderlyingStream(InputStream *this)

{
  return this + 0x34;
}
