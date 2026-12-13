// 功能：SpIconButton：设置 StartTimer。
// 名称：setStartTimer
// 地址：0x41fe72cc
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpIconButton::setStartTimer(bool) */

void __thiscall SpIconButton::setStartTimer(SpIconButton *this,bool param_1)

{
  QTimer *this_00;
  Connection aCStack_14 [8];

  if ((this[0x7f] == (SpIconButton)0x0) || (!param_1)) {
    if (*(int *)(this + 0xbc) != 0) {
      QTimer::stop();
    }
  }
  else {
    if (*(int *)(this + 0xbc) == 0) {
      this_00 = operator_new(0x18);
      QTimer::QTimer(this_00,(QObject *)this);
      *(QTimer **)(this + 0xbc) = this_00;
      QObject::connect(aCStack_14,this_00,"2timeout()",this,"1longPressSlot()",0);
      QMetaObject::Connection::~Connection(aCStack_14);
    }
    QTimer::setInterval(*(int *)(this + 0xbc));
    QTimer::start();
  }
  return;
}
