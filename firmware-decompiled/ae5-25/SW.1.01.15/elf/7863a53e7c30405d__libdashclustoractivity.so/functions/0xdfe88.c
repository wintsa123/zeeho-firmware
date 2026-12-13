// 功能：功能未能确认；可见对 QTimer::QTimer、Connection 的调用。
// 名称：UpdateSignals
// 地址：0xdfe88
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* KeyDelegate::UpdateSignals() */

void __thiscall KeyDelegate::UpdateSignals(KeyDelegate *this)

{
  int *piVar1;
  QTimer *pQVar2;
  int iVar3;
  KeyDelegate *pKVar4;
  KeyDelegate *pKVar5;
  undefined1 auStack_3c [4];
  code *local_38;
  undefined4 uStack_34;
  code *local_30;
  undefined4 uStack_2c;

  iVar3 = 0;
  pKVar4 = this + 0x30;
  pKVar5 = this + 0x58;
  do {
    piVar1 = *(int **)pKVar4;
    if (*pKVar5 == (KeyDelegate)0x0) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x10))();
        *(undefined4 *)pKVar4 = 0;
      }
    }
    else if (piVar1 == (int *)0x0) {
      pQVar2 = operator_new(0x18);
      QTimer::QTimer(pQVar2,(QObject *)this);
      *(QTimer **)pKVar4 = pQVar2;
      local_38 = QTimer::timeout;
      uStack_34 = 0;
      QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(KeyDelegate::*)()>
                (&local_30,pQVar2,QTimer::timeout,0,this,*(undefined4 *)(this + iVar3 * 8 + 0x6c),
                 *(undefined4 *)(this + iVar3 * 8 + 0x70),0x80);
      QMetaObject::Connection::~Connection(&local_30);
    }
    iVar3 = iVar3 + 1;
    pKVar4 = pKVar4 + 4;
    pKVar5 = pKVar5 + 1;
  } while (iVar3 != 5);
  iVar3 = 0;
  pKVar4 = this + 0x44;
  pKVar5 = this + 0x5d;
  do {
    piVar1 = *(int **)pKVar4;
    if (*pKVar5 == (KeyDelegate)0x0) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x10))();
        *(undefined4 *)pKVar4 = 0;
      }
    }
    else if (piVar1 == (int *)0x0) {
      pQVar2 = operator_new(0x18);
      QTimer::QTimer(pQVar2,(QObject *)this);
      *(QTimer **)pKVar4 = pQVar2;
      local_30 = QTimer::timeout;
      uStack_2c = 0;
      QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(KeyDelegate::*)()>
                (auStack_3c,pQVar2,QTimer::timeout,0,this,*(undefined4 *)(this + iVar3 * 8 + 0x94),
                 *(undefined4 *)(this + iVar3 * 8 + 0x98),0x80);
      QMetaObject::Connection::~Connection(auStack_3c);
    }
    iVar3 = iVar3 + 1;
    pKVar4 = pKVar4 + 4;
    pKVar5 = pKVar5 + 1;
  } while (iVar3 != 5);
  return;
}
