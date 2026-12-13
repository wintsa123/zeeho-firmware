// 功能：返回表达式 this + 8 的值。
// 名称：rdbuf
// 地址：0x27e8fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::istringstream::rdbuf() const */

istringstream * __thiscall std::__cxx11::istringstream::rdbuf(istringstream *this)

{
  return this + 8;
}
