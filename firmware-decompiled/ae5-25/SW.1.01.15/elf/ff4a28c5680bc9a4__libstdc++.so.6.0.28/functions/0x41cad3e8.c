// 功能：功能未能确认。
// 名称：freeze
// 地址：0x41cad3e8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::strstreambuf::freeze(bool) */

void __thiscall std::strstreambuf::freeze(strstreambuf *this,bool param_1)

{
  if ((int)((uint)(byte)this[0x28] << 0x1f) < 0) {
    this[0x28] = (strstreambuf)((byte)this[0x28] & 0xfd | param_1 << 1);
  }
  return;
}
