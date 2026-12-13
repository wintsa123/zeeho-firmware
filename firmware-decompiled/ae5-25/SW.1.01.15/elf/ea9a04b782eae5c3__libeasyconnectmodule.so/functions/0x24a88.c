// 功能：构造 QList 对象。
// 名称：QList
// 地址：0x24a88
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* QList<QTouchEvent::TouchPoint>::QList(QList<QTouchEvent::TouchPoint> const&) */

QList<QTouchEvent::TouchPoint> * __thiscall
QList<QTouchEvent::TouchPoint>::QList(QList<QTouchEvent::TouchPoint> *this,QList *param_1)

{
  RefCount *this_00;
  int iVar1;
  int iVar2;
  TouchPoint *pTVar3;
  TouchPoint *this_01;

  this_00 = *(RefCount **)param_1;
  *(RefCount **)this = this_00;
  iVar1 = QtPrivate::RefCount::ref(this_00);
  if (iVar1 == 0) {
    QListData::detach((int)this);
    iVar1 = *(int *)this;
    iVar2 = *(int *)(iVar1 + 0xc);
    pTVar3 = (TouchPoint *)(*(int *)param_1 + 0x10 + *(int *)(*(int *)param_1 + 8) * 4);
    for (this_01 = (TouchPoint *)(iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4);
        (TouchPoint *)(iVar1 + 0x10 + iVar2 * 4) != this_01; this_01 = this_01 + 4) {
      QTouchEvent::TouchPoint::TouchPoint(this_01,pTVar3);
      pTVar3 = pTVar3 + 4;
    }
  }
  return this;
}
