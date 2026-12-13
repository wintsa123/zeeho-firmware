// 功能：功能未能确认；可见将 0x3f800000 写入 this 偏移 0xc 处的操作。
// 名称：reset
// 地址：0x41b73b68
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMatrix::reset() */

void __thiscall QMatrix::reset(QMatrix *this)

{
  *(undefined4 *)(this + 0xc) = 0x3f800000;
  *(undefined4 *)this = 0x3f800000;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 4) = 0;
  return;
}
