// 功能：读取并返回 this 偏移 0x10 处的字段。
// 名称：pbase
// 地址：0x28b2dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wstreambuf::pbase() const */

undefined4 __thiscall std::wstreambuf::pbase(wstreambuf *this)

{
  return *(undefined4 *)(this + 0x10);
}
