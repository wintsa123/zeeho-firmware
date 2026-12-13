// 功能：功能未能确认；可见对 QTimer::QTimer、QObject::connectImpl 的调用。
// 名称：NewTimer
// 地址：0x1815d0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DoubleClickDelegate::NewTimer() */

void __thiscall DoubleClickDelegate::NewTimer(DoubleClickDelegate *this)

{
  QTimer *this_00;
  undefined4 *puVar1;
  undefined1 auStack_2c [4];
  code *local_28;
  undefined4 local_24;
  code *local_20;
  undefined4 local_1c;

  if (*(int *)(this + 0x20) == 0) {
    this_00 = operator_new(0x18);
    QTimer::QTimer(this_00,(QObject *)this);
    *(QTimer **)(this + 0x20) = this_00;
    local_24 = 0;
    local_28 = QTimer::timeout;
    local_20 = slot_oneClick;
    local_1c = 0;
    puVar1 = operator_new(0x10);
    *puVar1 = 1;
    puVar1[1] = QtPrivate::QSlotObject<void(DoubleClickDelegate::*)(),QtPrivate::List<>,void>::impl;
    puVar1[2] = local_20;
    puVar1[3] = local_1c;
    QObject::connectImpl
              (auStack_2c,this_00,&local_28,this,&local_20,puVar1,0,0,&QTimer::staticMetaObject);
    QMetaObject::Connection::~Connection(auStack_2c);
  }
  return;
}
