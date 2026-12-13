// 功能：功能未能确认；可见将 0 写入 this 偏移 4 处的操作。
// 名称：reset
// 地址：0x41ba3778
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTransform::reset() */

void __thiscall QTransform::reset(QTransform *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)this = 0x3f800000;
  *(undefined4 *)(this + 0xc) = 0x3f800000;
  *(undefined4 *)(this + 0x20) = 0x3f800000;
  *(ushort *)(this + 0x24) = *(ushort *)(this + 0x24) & 0xfc00;
  return;
}
