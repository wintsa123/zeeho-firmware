// 功能：功能未能确认；可见将 0 写入 this 偏移 8 处的操作。
// 名称：invalidate
// 地址：0x41b604f2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::invalidate() */

void __thiscall QColor::invalidate(QColor *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0xffff;
  *(undefined2 *)(this + 0xc) = 0;
  return;
}
