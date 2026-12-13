// 功能：功能未能确认；可见对 freeze 的调用。
// 名称：str
// 地址：0x41cad3fc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::strstreambuf::str() */

undefined4 __thiscall std::strstreambuf::str(strstreambuf *this)

{
  freeze(this,true);
  return *(undefined4 *)(this + 4);
}
