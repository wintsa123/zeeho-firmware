// 功能：读取并返回 this 偏移 0xc 处的字段。
// 名称：renderFlags
// 地址：0x41b7a100
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextItem::renderFlags() const */

undefined4 __thiscall QTextItem::renderFlags(QTextItem *this)

{
  return *(undefined4 *)(this + 0xc);
}
