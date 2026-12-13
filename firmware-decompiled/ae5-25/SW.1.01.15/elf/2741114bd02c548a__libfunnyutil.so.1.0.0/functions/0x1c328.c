// 功能：功能未能确认；可见对 QMap 的调用。
// 名称：Delete
// 地址：0x1c328
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<QMap<QString, QVariant>, true>::Delete(void*) */

void QtMetaTypePrivate::QMetaTypeFunctionHelper<QMap<QString,QVariant>,true>::Delete(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  QMap<QString,QVariant>::~QMap(param_1);
  operator_delete(param_1,4);
  return;
}
