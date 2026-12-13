// 功能：功能未能确认；可见对 QMetaObject::cast 的调用。
// 名称：items
// 地址：0x4194cea2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::items(QMimeData const*) const */

QMimeData * QTableWidget::items(QMimeData *param_1)

{
  int iVar1;

  iVar1 = QMetaObject::cast((QObject *)&PTR_staticMetaObject_41a33480);
  if (iVar1 == 0) {
    *(undefined4 **)param_1 = &QListData::shared_null;
  }
  else {
    FUN_4194f726(param_1,iVar1 + 8);
  }
  return param_1;
}
