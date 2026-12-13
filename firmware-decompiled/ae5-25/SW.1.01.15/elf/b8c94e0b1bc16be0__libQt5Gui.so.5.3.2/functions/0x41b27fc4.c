// 功能：将调用转交给 QTextCodec::codecForHtml。
// 名称：codecForHtml
// 地址：0x41b27fc4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* Qt::codecForHtml(QByteArray const&) */

void Qt::codecForHtml(QByteArray *param_1)

{
  QTextCodec::codecForHtml(param_1);
  return;
}
