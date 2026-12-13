// 功能：QWindow：设置 标题。
// 名称：setTitle
// 地址：0x41ae49a2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::setTitle(QString const&) */

void __thiscall QWindow::setTitle(QWindow *this,QString *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *apvStack_214 [128];

  iVar3 = *(int *)(this + 4);
  iVar1 = ::operator==((QString *)(iVar3 + 0x58),param_1);
  if (iVar1 == 0) {
    QString::operator=((QString *)(iVar3 + 0x58),param_1);
  }
  if ((*(int *)(iVar3 + 0x4c) != 0) && (iVar2 = type(this), iVar2 != 0x11)) {
    (**(code **)(**(int **)(iVar3 + 0x4c) + 0x30))(*(int **)(iVar3 + 0x4c),param_1);
  }
  if (iVar1 == 0) {
    QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,3,apvStack_214 + 0x81);
    return;
  }
  return;
}
