// 功能：读取并返回 this 偏移 0x14 处的字段。
// 名称：pptr
// 地址：0x28adc0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::streambuf::pptr() const */

undefined4 __thiscall std::streambuf::pptr(streambuf *this)

{
  return *(undefined4 *)(this + 0x14);
}
