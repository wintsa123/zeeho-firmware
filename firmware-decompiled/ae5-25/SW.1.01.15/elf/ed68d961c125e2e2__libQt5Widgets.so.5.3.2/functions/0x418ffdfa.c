// 功能：功能未能确认；可见对 QUrl 的调用。
// 名称：FUN_418ffdfa
// 地址：0x418ffdfa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QUrl * FUN_418ffdfa(QUrl *param_1)

{
  FUN_4186e0ca(param_1 + 4);
  QUrl::~QUrl(param_1);
  return param_1;
}
