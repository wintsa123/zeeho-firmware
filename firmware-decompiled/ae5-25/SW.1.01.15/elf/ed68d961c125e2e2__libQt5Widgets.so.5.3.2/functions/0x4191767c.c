// 功能：功能未能确认；可见对 strcmp、QWidgetTextControl::qt_metacast 的调用。
// 名称：FUN_4191767c
// 地址：0x4191767c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidgetTextControl * FUN_4191767c(QWidgetTextControl *param_1,char *param_2)

{
  QWidgetTextControl *pQVar1;
  int iVar2;

  pQVar1 = (QWidgetTextControl *)0x0;
  if (param_2 != (char *)0x0) {
    iVar2 = strcmp(param_2,"QPlainTextEditControl");
    if (iVar2 != 0) {
      pQVar1 = (QWidgetTextControl *)QWidgetTextControl::qt_metacast(param_1,param_2);
      return pQVar1;
    }
    pQVar1 = param_1;
  }
  return pQVar1;
}
