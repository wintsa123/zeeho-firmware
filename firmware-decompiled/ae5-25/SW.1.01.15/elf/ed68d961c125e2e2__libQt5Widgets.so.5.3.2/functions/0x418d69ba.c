// 功能：功能未能确认；可见对 strcmp、QAbstractButton::qt_metacast 的调用。
// 名称：FUN_418d69ba
// 地址：0x418d69ba
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QAbstractButton * FUN_418d69ba(QAbstractButton *param_1,char *param_2)

{
  QAbstractButton *pQVar1;
  int iVar2;

  pQVar1 = (QAbstractButton *)0x0;
  if (param_2 != (char *)0x0) {
    iVar2 = strcmp(param_2,"QDockWidgetTitleButton");
    if (iVar2 != 0) {
      pQVar1 = (QAbstractButton *)QAbstractButton::qt_metacast(param_1,param_2);
      return pQVar1;
    }
    pQVar1 = param_1;
  }
  return pQVar1;
}
