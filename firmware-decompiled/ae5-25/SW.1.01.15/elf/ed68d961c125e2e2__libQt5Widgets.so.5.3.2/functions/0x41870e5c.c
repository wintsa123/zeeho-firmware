// 功能：实现 style：处理相关业务逻辑；调用 QApplication::style、QMetaObject::cast、qgetenv、FUN_418738e4、FUN_41873c34，操作全局量 LAB_41870f74、LAB_41870ec4，根据条件分支处理，包含循环遍历。
// 名称：style
// 地址：0x41870e5c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplication::style() */

QObject * QApplication::style(void)

{
  undefined4 *puVar1;
  byte bVar2;
  int iVar3;
  QString *pQVar4;
  undefined4 *local_30;
  int local_2c;
  QString aQStack_28 [4];
  undefined4 *local_24;

  if (QApplicationPrivate::app_style != (QObject *)0x0) {
    return QApplicationPrivate::app_style;
  }
  iVar3 = QMetaObject::cast((QObject *)&staticMetaObject);
  if (iVar3 == 0) {
    return (QObject *)0x0;
  }
  if (QApplicationPrivate::app_style != (QObject *)0x0) goto LAB_41870f74;
  local_30 = &QArrayData::shared_null;
  qgetenv((char *)&local_24);
  FUN_418738e4((QString *)&local_2c,(QApplicationPrivate *)&local_24);
  FUN_41873c34((QApplicationPrivate *)&local_24);
  pQVar4 = (QString *)&QApplicationPrivate::styleOverride;
  if (*(int *)(QApplicationPrivate::styleOverride + 4) == 0) {
    if (*(int *)(local_2c + 4) != 0) {
      pQVar4 = (QString *)&local_2c;
      goto LAB_41870ec4;
    }
    QApplicationPrivate::desktopStyleKey((QApplicationPrivate *)&local_24);
    puVar1 = local_24;
    local_24 = local_30;
    local_30 = puVar1;
    FUN_4186e0ca((QApplicationPrivate *)&local_24);
  }
  else {
LAB_41870ec4:
    QString::operator=((QString *)&local_30,pQVar4);
  }
  QApplicationPrivate::app_style = (QObject *)QStyleFactory::create((QString *)&local_30);
  if (QApplicationPrivate::app_style == (QObject *)0x0) {
    QStyleFactory::keys();
    iVar3 = 0;
    while ((iVar3 < (int)(local_24[3] - local_24[2]) &&
           (QApplicationPrivate::app_style =
                 (QObject *)QStyleFactory::create((QString *)(local_24 + local_24[2] + iVar3 + 4)),
           QApplicationPrivate::app_style == (QObject *)0x0))) {
      iVar3 = iVar3 + 1;
    }
    FUN_41873d40((QApplicationPrivate *)&local_24);
  }
  if (QApplicationPrivate::app_style == (QObject *)0x0) {
    FUN_4186e0ca((QString *)&local_2c);
    FUN_4186e0ca((QString *)&local_30);
    return (QObject *)0x0;
  }
  QObject::objectName();
  QApplicationPrivate::desktopStyleKey((QApplicationPrivate *)&local_24);
  bVar2 = ::operator==(aQStack_28,(QString *)&local_24);
  QApplicationPrivate::overrides_native_style = bVar2 ^ 1;
  FUN_4186e0ca((QApplicationPrivate *)&local_24);
  FUN_4186e0ca(aQStack_28);
  FUN_4186e0ca((QString *)&local_2c);
  FUN_4186e0ca((QString *)&local_30);
LAB_41870f74:
  QObject::setParent(QApplicationPrivate::app_style);
  FUN_41870668();
  if (QApplicationPrivate::set_pal != (QPalette *)0x0) {
    setPalette(QApplicationPrivate::set_pal,(char *)0x0);
  }
  if (*(int *)(QApplicationPrivate::styleSheet + 4) == 0) {
    (**(code **)(*(int *)QApplicationPrivate::app_style + 0x38))
              (QApplicationPrivate::app_style,QCoreApplication::self);
  }
  else {
    setStyleSheet(QCoreApplication::self,(QString *)&QApplicationPrivate::styleSheet);
  }
  return QApplicationPrivate::app_style;
}
