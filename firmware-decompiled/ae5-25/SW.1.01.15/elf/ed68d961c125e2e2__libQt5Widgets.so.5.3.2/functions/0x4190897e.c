// 功能：功能未能确认；可见对 QObject::sender、QMetaObject::cast 的调用。
// 名称：FUN_4190897e
// 地址：0x4190897e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4190897e(undefined4 param_1)

{
  undefined4 uVar1;

  QObject::sender();
  QMetaObject::cast((QObject *)&QPropertyAnimation::staticMetaObject);
  uVar1 = QPropertyAnimation::targetObject();
  FUN_41908930(param_1,uVar1);
  return;
}
