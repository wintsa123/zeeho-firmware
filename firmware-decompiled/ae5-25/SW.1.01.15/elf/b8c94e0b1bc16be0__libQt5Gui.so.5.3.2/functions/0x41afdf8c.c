// 功能：QMovie：设置 BackgroundColor。
// 名称：setBackgroundColor
// 地址：0x41afdf8c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMovie::setBackgroundColor(QColor const&) */

void QMovie::setBackgroundColor(QColor *param_1)

{
  QImageReader::setBackgroundColor(*(QColor **)(*(int *)(param_1 + 4) + 0x40));
  return;
}
