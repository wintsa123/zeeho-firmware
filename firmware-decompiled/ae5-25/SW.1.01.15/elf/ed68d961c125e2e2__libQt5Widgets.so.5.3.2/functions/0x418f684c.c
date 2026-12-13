// 功能：QStatusBar：显示 Message。
// 名称：showMessage
// 地址：0x418f684c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStatusBar::showMessage(QString const&, int) */

void __thiscall QStatusBar::showMessage(QStatusBar *this,QString *param_1,int param_2)

{
  QTimer *this_00;
  int iVar1;
  int iVar2;
  int *piVar3;
  Connection aCStack_24 [8];

  iVar2 = *(int *)(this + 4);
  piVar3 = *(int **)(iVar2 + 0x10c);
  if (param_2 < 1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x10))(piVar3);
      *(undefined4 *)(iVar2 + 0x10c) = 0;
    }
  }
  else {
    if (piVar3 == (int *)0x0) {
      this_00 = operator_new(0x18);
      QTimer::QTimer(this_00,(QObject *)this);
      *(QTimer **)(iVar2 + 0x10c) = this_00;
      QObject::connect(aCStack_24,this_00,"2timeout()",this,"1clearMessage()",0);
      QMetaObject::Connection::~Connection(aCStack_24);
    }
    QTimer::start(*(int *)(iVar2 + 0x10c));
  }
  iVar1 = ::operator==((QString *)(iVar2 + 0x104),param_1);
  if (iVar1 == 0) {
    QString::operator=((QString *)(iVar2 + 0x104),param_1);
    hideOrShow(this);
  }
  return;
}
