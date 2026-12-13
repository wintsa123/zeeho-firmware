// 功能：功能未能确认；可见将 0 写入 this 偏移 0xc 处的操作。
// 名称：clear
// 地址：0x138d4
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* Parameter::clear() */

void __thiscall Parameter::clear(Parameter *this)

{
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  return;
}
