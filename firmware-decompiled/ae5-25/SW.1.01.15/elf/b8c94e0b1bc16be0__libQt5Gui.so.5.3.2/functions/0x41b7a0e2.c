// 功能：调用 VectorSignedFixedToFloat 并返回其结果。
// 名称：descent
// 地址：0x41b7a0e2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextItem::descent() const */

undefined4 __thiscall QTextItem::descent(QTextItem *this)

{
  undefined4 uVar1;

  uVar1 = VectorSignedFixedToFloat(*(undefined4 *)this,0x20,6);
  return uVar1;
}
