// 功能：析构 QEventLoopLocker 对象。
// 名称：~QEventLoopLocker
// 地址：0x415991f8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEventLoopLocker::~QEventLoopLocker() */

QEventLoopLocker * __thiscall QEventLoopLocker::~QEventLoopLocker(QEventLoopLocker *this)

{
  int iVar1;
  QEvent *pQVar2;
  QCoreApplicationPrivate *this_00;
  undefined4 *puVar3;
  QObject *pQVar4;

  puVar3 = *(undefined4 **)this;
  if (puVar3 == (undefined4 *)0x0) {
    return this;
  }
  this_00 = (QCoreApplicationPrivate *)*puVar3;
  if (puVar3[1] == 0) {
    iVar1 = FUN_414d552c(this_00 + 0x40);
    if ((iVar1 != 0) || (this_00[0x4c] == (QCoreApplicationPrivate)0x0)) goto LAB_41599268;
    pQVar4 = *(QObject **)(this_00 + 4);
    pQVar2 = operator_new(0xc);
    QEvent::QEvent(pQVar2,0x14);
  }
  else {
    if (puVar3[1] != 1) {
      QCoreApplicationPrivate::deref(this_00);
      goto LAB_41599268;
    }
    iVar1 = FUN_414d552c(this_00 + 0x44);
    if ((iVar1 != 0) || (this_00[0x48] == (QCoreApplicationPrivate)0x0)) goto LAB_41599268;
    pQVar4 = *(QObject **)(this_00 + 4);
    pQVar2 = operator_new(0xc);
    QEvent::QEvent(pQVar2,0x14);
  }
  QCoreApplication::postEvent(pQVar4,pQVar2,0);
LAB_41599268:
  operator_delete(puVar3);
  return this;
}
