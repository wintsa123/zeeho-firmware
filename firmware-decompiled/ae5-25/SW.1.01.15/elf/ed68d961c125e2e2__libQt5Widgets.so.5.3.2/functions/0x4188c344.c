// 功能：析构 QGestureEvent 对象。
// 名称：~QGestureEvent
// 地址：0x4188c344
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGestureEvent::~QGestureEvent() */

QGestureEvent * __thiscall QGestureEvent::~QGestureEvent(QGestureEvent *this)

{
  int iVar1;
  QMapNodeBase *pQVar2;

  *(undefined ***)this = &PTR__QGestureEvent_41a28a5c;
  iVar1 = FUN_4186e0b6(*(undefined4 *)(this + 0x18));
  if (iVar1 == 0) {
    pQVar2 = *(QMapNodeBase **)(this + 0x18);
    iVar1 = *(int *)(pQVar2 + 0xc);
    if (iVar1 != 0) {
      FUN_418748ba(iVar1);
      QMapDataBase::freeTree(pQVar2,iVar1);
    }
    QMapDataBase::freeData((QMapDataBase *)pQVar2);
  }
  iVar1 = FUN_4186e0b6(*(undefined4 *)(this + 0x14));
  if (iVar1 == 0) {
    FUN_4188cc58(*(undefined4 *)(this + 0x14));
  }
  FUN_41873dbe(this + 0xc);
  QEvent::~QEvent((QEvent *)this);
  return this;
}
