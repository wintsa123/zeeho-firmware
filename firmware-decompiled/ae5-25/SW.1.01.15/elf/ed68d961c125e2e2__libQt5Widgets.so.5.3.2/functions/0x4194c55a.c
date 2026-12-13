// 功能：功能未能确认；可见对 QMetaObject::cast 的调用。
// 名称：FUN_4194c55a
// 地址：0x4194c55a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4194c55a(undefined4 *param_1)

{
  int *piVar1;

  piVar1 = (int *)QMetaObject::cast((QObject *)&QTableWidget::staticMetaObject);
  if (piVar1 == (int *)0x0) {
    *param_1 = &QListData::shared_null;
  }
  else {
    (**(code **)(*piVar1 + 0x170))(param_1,piVar1);
  }
  return param_1;
}
