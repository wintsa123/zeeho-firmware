// 功能：实现 text：处理相关业务逻辑；调用 QTextItem::text、QString::QString，返回处理结果。
// 名称：text
// 地址：0x41b7a104
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextItem::text() const */

void QTextItem::text(void)

{
  QString *in_r0;
  int in_r1;

  QString::QString(in_r0,*(QChar **)(in_r1 + 0x24),*(int *)(in_r1 + 0x20));
  return;
}
