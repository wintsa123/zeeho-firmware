// 功能：功能未能确认；可见对 QPlatformInputContext::QPlatformInputContext、QObject::connect 的调用。
// 名称：FUN_0001449c
// 地址：0x1449c
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

QPlatformInputContext *
FUN_0001449c(QPlatformInputContext *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
            )

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_14;

  uStack_14 = param_4;
  QPlatformInputContext::QPlatformInputContext(param_1);
  *(undefined ***)param_1 = &PTR_LAB_00015b88_1_00028db8;
  pvVar1 = operator_new(0x14);
  FUN_0001422c();
  iVar3 = *(int *)((int)pvVar1 + 8);
  *(void **)(param_1 + 8) = pvVar1;
  if (iVar3 != 0) {
    QObject::connect((Connection *)&uStack_14,iVar3,"2CommitText(QDBusVariant)",param_1,
                     "1commitText(QDBusVariant)",0,param_3);
    QMetaObject::Connection::~Connection((Connection *)&uStack_14);
    QObject::connect((Connection *)&uStack_14,*(undefined4 *)(*(int *)(param_1 + 8) + 8),
                     "2UpdatePreeditText(QDBusVariant,uint,bool)",param_1,
                     "1updatePreeditText(QDBusVariant,uint,bool)",0);
    QMetaObject::Connection::~Connection((Connection *)&uStack_14);
  }
  uVar2 = QGuiApplication::inputMethod();
  QObject::connect((Connection *)&uStack_14,uVar2,"2cursorRectangleChanged()",param_1,
                   "1cursorRectChanged()",0);
  QMetaObject::Connection::~Connection((Connection *)&uStack_14);
  return param_1;
}
