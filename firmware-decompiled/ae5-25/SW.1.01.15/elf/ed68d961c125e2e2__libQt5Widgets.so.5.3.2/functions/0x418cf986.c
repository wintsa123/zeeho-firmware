// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：FUN_418cf986
// 地址：0x418cf986
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418cf986(QObject *param_1)

{
  void *local_10;
  QObject *pQStack_c;

  FUN_4199416c();
  if (param_1[0x28] == (QObject)0x0) {
    pQStack_c = param_1 + 0x20;
    local_10 = (void *)0x0;
    QMetaObject::activate(param_1,(QMetaObject *)&PTR_staticMetaObject_41a31550,2,&local_10);
    return;
  }
  return;
}
