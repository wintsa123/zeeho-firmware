// 功能：读取并返回 this 偏移 0x14 处的字段。
// 名称：pptr
// 地址：0x41d090b0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstreambuf::pptr() const */

undefined4 __thiscall std::wstreambuf::pptr(wstreambuf *this)

{
  return *(undefined4 *)(this + 0x14);
}
