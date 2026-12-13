// 功能：BaseWidget：初始化 Signals。
// 名称：initSignals
// 地址：0xf7934
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::initSignals() */

void BaseWidget::initSignals(void)

{
  QObject *in_r0;
  QTimer *pQVar1;
  QObject *pQVar2;
  QObject *pQVar3;
  undefined1 auStack_1c [4];

  pQVar3 = in_r0 + 0x8c;
  do {
    pQVar1 = operator_new(0x18);
    QTimer::QTimer(pQVar1,in_r0);
    pQVar2 = pQVar3 + 4;
    *(QTimer **)pQVar3 = pQVar1;
    pQVar3 = pQVar2;
  } while (pQVar2 != in_r0 + 0xa0);
  QObject::connect(auStack_1c,*(undefined4 *)(in_r0 + 0x8c),"2timeout()");
  QMetaObject::Connection::~Connection(auStack_1c);
  QObject::connect(auStack_1c,*(undefined4 *)(in_r0 + 0x90),"2timeout()");
  QMetaObject::Connection::~Connection(auStack_1c);
  QObject::connect(auStack_1c,*(undefined4 *)(in_r0 + 0x94),"2timeout()");
  QMetaObject::Connection::~Connection(auStack_1c);
  QObject::connect(auStack_1c,*(undefined4 *)(in_r0 + 0x98),"2timeout()");
  QMetaObject::Connection::~Connection(auStack_1c);
  do {
    pQVar1 = operator_new(0x18);
    QTimer::QTimer(pQVar1,in_r0);
    pQVar3 = pQVar2 + 4;
    *(QTimer **)pQVar2 = pQVar1;
    pQVar2 = pQVar3;
  } while (pQVar3 != in_r0 + 0xb4);
  QObject::connect(auStack_1c,*(undefined4 *)(in_r0 + 0xa0),"2timeout()");
  QMetaObject::Connection::~Connection(auStack_1c);
  QObject::connect(auStack_1c,*(undefined4 *)(in_r0 + 0xa4),"2timeout()");
  QMetaObject::Connection::~Connection(auStack_1c);
  QObject::connect(auStack_1c,*(undefined4 *)(in_r0 + 0xa8),"2timeout()");
  QMetaObject::Connection::~Connection(auStack_1c);
  QObject::connect(auStack_1c,*(undefined4 *)(in_r0 + 0xac),"2timeout()");
  QMetaObject::Connection::~Connection(auStack_1c);
  pQVar1 = operator_new(0x18);
  QTimer::QTimer(pQVar1,in_r0);
  *(QTimer **)(in_r0 + 0x204) = pQVar1;
  pQVar1 = operator_new(0x18);
  QTimer::QTimer(pQVar1,in_r0);
  *(QTimer **)(in_r0 + 0x208) = pQVar1;
  pQVar1 = operator_new(0x18);
  QTimer::QTimer(pQVar1,in_r0);
  *(QTimer **)(in_r0 + 0x1fc) = pQVar1;
  pQVar1 = operator_new(0x18);
  QTimer::QTimer(pQVar1,in_r0);
  *(QTimer **)(in_r0 + 0x200) = pQVar1;
  QObject::connect(auStack_1c,*(undefined4 *)(in_r0 + 0x204),"2timeout()");
  QMetaObject::Connection::~Connection(auStack_1c);
  QObject::connect(auStack_1c,*(undefined4 *)(in_r0 + 0x208),"2timeout()");
  QMetaObject::Connection::~Connection(auStack_1c);
  QObject::connect(auStack_1c,*(undefined4 *)(in_r0 + 0x1fc),"2timeout()");
  QMetaObject::Connection::~Connection(auStack_1c);
  QObject::connect(auStack_1c,*(undefined4 *)(in_r0 + 0x200),"2timeout()");
  QMetaObject::Connection::~Connection(auStack_1c);
  return;
}
