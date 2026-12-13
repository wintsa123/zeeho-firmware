// 功能：功能未能确认；可见对 isResettable、QMetaObject::propertyOffset 的调用。
// 名称：reset
// 地址：0x4159dcbe
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaProperty::reset(QObject*) const */

int QMetaProperty::reset(QObject *param_1)

{
  int in_r1;
  int iVar1;

  if (((in_r1 == 0) || (*(int *)param_1 == 0)) ||
     (iVar1 = isResettable((QMetaProperty *)param_1), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    QMetaObject::propertyOffset(*(QMetaObject **)param_1);
    QMetaObject::metacall();
  }
  return iVar1;
}
