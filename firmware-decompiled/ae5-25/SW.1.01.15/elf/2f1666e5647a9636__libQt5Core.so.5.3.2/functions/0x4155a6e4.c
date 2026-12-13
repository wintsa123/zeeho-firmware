// 功能：功能未能确认；可见对 QMetaObject::cast 的调用。
// 名称：create
// 地址：0x4155a6e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QNonContiguousByteDeviceFactory::create(QIODevice*) */

void * QNonContiguousByteDeviceFactory::create(QIODevice *param_1)

{
  int iVar1;
  void *pvVar2;

  iVar1 = QMetaObject::cast((QMetaObject *)&QBuffer::staticMetaObject,(QObject *)param_1);
  if (iVar1 == 0) {
    pvVar2 = operator_new(0x48);
    FUN_4155a1c4(pvVar2,param_1);
  }
  else {
    pvVar2 = operator_new(0x18);
    FUN_4155a5f4(pvVar2,iVar1);
  }
  return pvVar2;
}
