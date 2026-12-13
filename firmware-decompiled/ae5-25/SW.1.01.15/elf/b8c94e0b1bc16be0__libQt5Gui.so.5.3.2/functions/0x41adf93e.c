// 功能：析构 QGuiApplication 对象。
// 名称：~QGuiApplication
// 地址：0x41adf93e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::~QGuiApplication() */

QGuiApplication * __thiscall QGuiApplication::~QGuiApplication(QGuiApplication *this)

{
  void *pvVar1;
  QIcon *pQVar2;
  int iVar3;
  undefined4 local_1c [2];

  iVar3 = *(int *)(this + 4);
  *(undefined ***)this = &PTR_metaObject_41bf1070;
  (**(code **)(*QCoreApplicationPrivate::eventDispatcher + 100))();
  QCoreApplicationPrivate::eventDispatcher = (int *)0x0;
  if (*(int **)(iVar3 + 0x74) != (int *)0x0) {
    (**(code **)(**(int **)(iVar3 + 0x74) + 0x10))();
  }
  *(undefined4 *)(iVar3 + 0x74) = 0;
  FUN_41adea9a();
  local_1c[0] = *(undefined4 *)(iVar3 + 100);
  *(undefined4 **)(iVar3 + 100) = &QListData::shared_null;
  FUN_41ae3830(local_1c);
  pQVar2 = QGuiApplicationPrivate::app_icon;
  if (QGuiApplicationPrivate::app_icon != (QIcon *)0x0) {
    QIcon::~QIcon(QGuiApplicationPrivate::app_icon);
    operator_delete(pQVar2);
  }
  pvVar1 = QGuiApplicationPrivate::platform_name;
  QGuiApplicationPrivate::app_icon = (QIcon *)0x0;
  if (QGuiApplicationPrivate::platform_name != (void *)0x0) {
    FUN_41ad6ade(QGuiApplicationPrivate::platform_name);
    operator_delete(pvVar1);
  }
  pvVar1 = QGuiApplicationPrivate::displayName;
  QGuiApplicationPrivate::platform_name = (void *)0x0;
  if (QGuiApplicationPrivate::displayName != (void *)0x0) {
    FUN_41ad6ade(QGuiApplicationPrivate::displayName);
    operator_delete(pvVar1);
  }
  QGuiApplicationPrivate::displayName = (void *)0x0;
  QCoreApplication::~QCoreApplication((QCoreApplication *)this);
  return this;
}
