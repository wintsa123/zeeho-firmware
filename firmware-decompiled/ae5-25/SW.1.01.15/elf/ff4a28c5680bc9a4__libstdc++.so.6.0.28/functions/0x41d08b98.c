// 功能：读取并返回 this 偏移 0x18 处的字段。
// 名称：epptr
// 地址：0x41d08b98
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::streambuf::epptr() const */

undefined4 __thiscall std::streambuf::epptr(streambuf *this)

{
  return *(undefined4 *)(this + 0x18);
}
