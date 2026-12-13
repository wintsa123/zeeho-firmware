// 功能：功能未能确认；可见对 QTimer::QTimer、Connection 的调用。
// 名称：InitSignals
// 地址：0xdfc6c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* KeyDelegate::InitSignals() */

void __thiscall KeyDelegate::InitSignals(KeyDelegate *this)

{
  QTimer *pQVar1;
  int iVar2;
  KeyDelegate *pKVar3;
  undefined1 auStack_34 [4];
  code *local_30;
  undefined4 uStack_2c;
  code *local_28;
  undefined4 uStack_24;

  iVar2 = 0;
  pKVar3 = this + 0x58;
  do {
    if (*pKVar3 != (KeyDelegate)0x0) {
      pQVar1 = operator_new(0x18);
      QTimer::QTimer(pQVar1,(QObject *)this);
      *(QTimer **)(this + iVar2 * 4 + 0x30) = pQVar1;
      local_30 = QTimer::timeout;
      uStack_2c = 0;
      QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(KeyDelegate::*)()>
                (&local_28,pQVar1,QTimer::timeout,0,this,*(undefined4 *)(this + iVar2 * 8 + 0x6c),
                 *(undefined4 *)(this + iVar2 * 8 + 0x70),0x80);
      QMetaObject::Connection::~Connection(&local_28);
    }
    iVar2 = iVar2 + 1;
    pKVar3 = pKVar3 + 1;
  } while (iVar2 != 5);
  iVar2 = 0;
  pKVar3 = this + 0x5d;
  do {
    if (*pKVar3 != (KeyDelegate)0x0) {
      pQVar1 = operator_new(0x18);
      QTimer::QTimer(pQVar1,(QObject *)this);
      *(QTimer **)(this + iVar2 * 4 + 0x44) = pQVar1;
      local_28 = QTimer::timeout;
      uStack_24 = 0;
      QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(KeyDelegate::*)()>
                (auStack_34,pQVar1,QTimer::timeout,0,this,*(undefined4 *)(this + iVar2 * 8 + 0x94),
                 *(undefined4 *)(this + iVar2 * 8 + 0x98),0x80);
      QMetaObject::Connection::~Connection(auStack_34);
    }
    iVar2 = iVar2 + 1;
    pKVar3 = pKVar3 + 1;
  } while (iVar2 != 5);
  return;
}
