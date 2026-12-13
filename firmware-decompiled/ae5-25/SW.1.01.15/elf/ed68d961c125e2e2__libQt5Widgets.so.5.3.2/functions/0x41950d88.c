// 功能：功能未能确认；可见对 strcmp、QComboBox::qt_metacast 的调用。
// 名称：FUN_41950d88
// 地址：0x41950d88
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QComboBox * FUN_41950d88(QComboBox *param_1,char *param_2)

{
  QComboBox *pQVar1;
  int iVar2;

  pQVar1 = (QComboBox *)0x0;
  if (param_2 != (char *)0x0) {
    iVar2 = strcmp(param_2,"QBooleanComboBox");
    if (iVar2 != 0) {
      pQVar1 = (QComboBox *)QComboBox::qt_metacast(param_1,param_2);
      return pQVar1;
    }
    pQVar1 = param_1;
  }
  return pQVar1;
}
