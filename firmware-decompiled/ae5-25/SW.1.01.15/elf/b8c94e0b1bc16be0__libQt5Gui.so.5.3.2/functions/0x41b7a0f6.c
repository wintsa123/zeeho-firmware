// 功能：读取 QTextItem 的宽度。
// 名称：width
// 地址：0x41b7a0f6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextItem::width() const */

undefined4 __thiscall QTextItem::width(QTextItem *this)

{
  undefined4 uVar1;

  uVar1 = VectorSignedFixedToFloat(*(undefined4 *)(this + 8),0x20,6);
  return uVar1;
}
