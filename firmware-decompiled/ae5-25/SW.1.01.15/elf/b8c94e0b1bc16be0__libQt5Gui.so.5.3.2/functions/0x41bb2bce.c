// 功能：功能未能确认；可见将 0xffffffff 写入 this 偏移 0x48 处的操作。
// 名称：invalidate
// 地址：0x41bb2bce
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutEngine::invalidate() */

void __thiscall QGridLayoutEngine::invalidate(QGridLayoutEngine *this)

{
  *(undefined4 *)(this + 0x48) = 0xffffffff;
  *(undefined4 *)(this + 0x4c) = 0xffffffff;
  *(undefined4 *)(this + 0x50) = 0xffffffff;
  *(undefined4 *)(this + 0x54) = 0xffffffff;
  *(undefined4 *)(this + 0xb4) = 0xbf800000;
  *(undefined4 *)(this + 0xb8) = 0xbf800000;
  *(undefined2 *)(this + 0xbc) = 0;
  this[0xbe] = (QGridLayoutEngine)0x0;
  this[0x58] = (QGridLayoutEngine)((byte)this[0x58] & 0xf8 | 3);
  return;
}
