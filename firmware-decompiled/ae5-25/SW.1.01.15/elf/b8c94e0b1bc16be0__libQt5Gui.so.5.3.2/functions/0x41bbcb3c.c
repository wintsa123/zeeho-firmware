// 功能：功能未能确认；可见对 setFlags 的调用。
// 名称：read
// 地址：0x41bbcb3c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItem::read(QDataStream&) */

void QStandardItem::read(QDataStream *param_1)

{
  QDataStream *in_r1;
  QDataStream *local_14 [2];

  local_14[0] = in_r1;
  FUN_41bbe758();
  QDataStream::operator>>(in_r1,(int *)local_14);
  setFlags(param_1,local_14[0]);
  return;
}
