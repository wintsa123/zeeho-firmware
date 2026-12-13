// 功能：读取 QStaticText 的尺寸。
// 名称：size
// 地址：0x41b4f38c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStaticText::size() const */

undefined8 __thiscall QStaticText::size(QStaticText *this)

{
  if ((int)((uint)*(byte *)(*(int *)this + 0x78) << 0x1f) < 0) {
    FUN_41b4f0ec();
  }
  return *(undefined8 *)(*(int *)this + 0x14);
}
