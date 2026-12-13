// 功能：功能未能确认；可见对 QListData::detach、QTouchEvent::TouchPoint::TouchPoint 的调用。
// 名称：detach_helper
// 地址：0x2b820
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* QList<QTouchEvent::TouchPoint>::detach_helper(int) */

void QList<QTouchEvent::TouchPoint>::detach_helper(int param_1)

{
  RefCount *this;
  int iVar1;
  int iVar2;
  RefCount *this_00;
  TouchPoint *pTVar3;
  TouchPoint *this_01;

  pTVar3 = (TouchPoint *)(*(int *)param_1 + 0x10 + *(int *)(*(int *)param_1 + 8) * 4);
  this = (RefCount *)QListData::detach(param_1);
  iVar1 = *(int *)param_1;
  iVar2 = *(int *)(iVar1 + 0xc);
  for (this_01 = (TouchPoint *)(iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4);
      (TouchPoint *)(iVar1 + 0x10 + iVar2 * 4) != this_01; this_01 = this_01 + 4) {
    QTouchEvent::TouchPoint::TouchPoint(this_01,pTVar3);
    pTVar3 = pTVar3 + 4;
  }
  iVar1 = QtPrivate::RefCount::deref(this);
  if (iVar1 != 0) {
    return;
  }
  iVar1 = *(int *)(this + 8);
  this_00 = this + *(int *)(this + 0xc) * 4 + 0x10;
  while (this + iVar1 * 4 + 0x10 != this_00) {
    this_00 = this_00 + -4;
    QTouchEvent::TouchPoint::~TouchPoint((TouchPoint *)this_00);
  }
  QListData::dispose((Data *)this);
  return;
}
