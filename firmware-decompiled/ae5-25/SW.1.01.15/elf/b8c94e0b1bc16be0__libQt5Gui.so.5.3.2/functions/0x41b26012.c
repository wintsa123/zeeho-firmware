// 功能：功能未能确认；可见对 QTextFormatCollection::objectFormatIndex、QTextFormatCollection::format 的调用。
// 名称：format
// 地址：0x41b26012
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextObject::format() const */

void QTextObject::format(void)

{
  int in_r0;
  int in_r1;

  QTextFormatCollection::objectFormatIndex
            ((QTextFormatCollection *)(*(int *)(*(int *)(in_r1 + 4) + 0x40) + 0x7c),
             *(int *)(*(int *)(in_r1 + 4) + 0x44));
  QTextFormatCollection::format(in_r0);
  return;
}
