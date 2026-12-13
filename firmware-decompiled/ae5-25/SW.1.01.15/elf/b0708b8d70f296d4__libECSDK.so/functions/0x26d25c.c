// 功能：返回表达式 this + 4 的值。
// 名称：rdbuf
// 地址：0x26d25c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wofstream::rdbuf() const */

wofstream * __thiscall std::wofstream::rdbuf(wofstream *this)

{
  return this + 4;
}
