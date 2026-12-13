// 功能：功能未能确认；可见对 QMetaObject::cast、QObject::connect 的调用。
// 名称：platformHelper
// 地址：0x41917a14
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialogPrivate::platformHelper() const */

undefined4 __thiscall QDialogPrivate::platformHelper(QDialogPrivate *this)

{
  int iVar1;
  undefined4 uVar2;
  Connection aCStack_1c [8];

  if (this[0x150] == (QDialogPrivate)0x0) {
    this[0x150] = (QDialogPrivate)0x1;
    uVar2 = *(undefined4 *)(this + 4);
    iVar1 = QMetaObject::cast((QObject *)&QMessageBox::staticMetaObject);
    if (iVar1 != 0) {
      iVar1 = (**(code **)(*QGuiApplicationPrivate::platform_theme + 0x18))
                        (QGuiApplicationPrivate::platform_theme,3);
      *(int *)(this + 0x14c) = iVar1;
      if (iVar1 != 0) {
        QObject::connect(aCStack_1c,iVar1,"2accept()",uVar2,"1accept()",0);
        QMetaObject::Connection::~Connection(aCStack_1c);
        QObject::connect(aCStack_1c,*(undefined4 *)(this + 0x14c),"2reject()",uVar2,"1reject()",0);
        QMetaObject::Connection::~Connection(aCStack_1c);
        (**(code **)(*(int *)this + 0x14))(this,*(undefined4 *)(this + 0x14c));
      }
    }
  }
  return *(undefined4 *)(this + 0x14c);
}
