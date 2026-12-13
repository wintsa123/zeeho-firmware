// 功能：功能未能确认；可见对 QWidgetPrivate::updateFont 的调用。
// 名称：FUN_4188b36c
// 地址：0x4188b36c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4188b36c(QWidgetPrivate *param_1,QFont *param_2)

{
  int iVar1;

  iVar1 = QFont::operator==((QFont *)(param_1 + 0xbc),param_2);
  if ((iVar1 == 0) || (*(int *)(param_1 + 0xc0) != *(int *)(param_2 + 4))) {
    QWidgetPrivate::updateFont(param_1,param_2);
    return;
  }
  return;
}
