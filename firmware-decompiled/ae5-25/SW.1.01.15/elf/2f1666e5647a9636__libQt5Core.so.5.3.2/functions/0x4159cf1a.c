// 功能：功能未能确认；可见函数指针操作。
// 名称：cast
// 地址：0x4159cf1a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObject::cast(QObject const*) const */

QObject * __thiscall QMetaObject::cast(QMetaObject *this,QObject *param_1)

{
  QMetaObject *pQVar1;

  if (param_1 != (QObject *)0x0) {
    pQVar1 = (QMetaObject *)(*(code *)**(undefined4 **)param_1)(param_1);
    do {
      if (pQVar1 == this) {
        return param_1;
      }
      pQVar1 = *(QMetaObject **)pQVar1;
    } while (pQVar1 != (QMetaObject *)0x0);
  }
  return (QObject *)0x0;
}
