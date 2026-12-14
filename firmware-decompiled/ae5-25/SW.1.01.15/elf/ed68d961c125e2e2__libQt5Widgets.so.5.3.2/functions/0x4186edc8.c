// 功能：实现 activeModalWidget：处理相关业务逻辑；调用 QApplication::activeModalWidget、QGuiApplication::modalWindow、QMetaObject::cast，操作全局量 PTR_staticMetaObject_41a304a4，根据条件分支处理，返回处理结果。
// 名称：activeModalWidget
// 地址：0x4186edc8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplication::activeModalWidget() */

undefined4 QApplication::activeModalWidget(void)

{
  int iVar1;
  undefined4 uVar2;

  QGuiApplication::modalWindow();
  iVar1 = QMetaObject::cast((QObject *)&PTR_staticMetaObject_41a304a4);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0x14);
  }
  return uVar2;
}
