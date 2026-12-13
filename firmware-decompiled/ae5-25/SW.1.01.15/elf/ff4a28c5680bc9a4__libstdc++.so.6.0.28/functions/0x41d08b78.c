// 功能：读取并返回 this 偏移 8 处的字段。
// 名称：gptr
// 地址：0x41d08b78
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::streambuf::gptr() const */

undefined4 __thiscall std::streambuf::gptr(streambuf *this)

{
  return *(undefined4 *)(this + 8);
}
