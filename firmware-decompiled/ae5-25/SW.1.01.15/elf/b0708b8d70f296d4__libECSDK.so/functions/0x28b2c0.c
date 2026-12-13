// 功能：读取并返回 this 偏移 8 处的字段。
// 名称：gptr
// 地址：0x28b2c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wstreambuf::gptr() const */

undefined4 __thiscall std::wstreambuf::gptr(wstreambuf *this)

{
  return *(undefined4 *)(this + 8);
}
