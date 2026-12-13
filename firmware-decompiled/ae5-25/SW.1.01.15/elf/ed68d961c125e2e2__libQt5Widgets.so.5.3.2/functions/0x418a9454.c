// 功能：功能未能确认；可见对 QApplication::style、QMetaObject::cast 的调用。
// 名称：FUN_418a9454
// 地址：0x418a9454
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418a9454(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 == 0) {
    QApplication::style();
    iVar1 = QMetaObject::cast((QObject *)&PTR_PTR_41a28e20);
    if (iVar1 == 0) {
      iVar1 = QApplication::style();
      return iVar1;
    }
    iVar1 = *(int *)(iVar1 + 0xc);
  }
  return iVar1;
}
