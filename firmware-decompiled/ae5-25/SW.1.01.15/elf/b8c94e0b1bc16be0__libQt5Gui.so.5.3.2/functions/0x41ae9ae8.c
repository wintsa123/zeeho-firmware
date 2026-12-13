// 功能：TouchPoint：设置 RawScreenPositions。
// 名称：setRawScreenPositions
// 地址：0x41ae9ae8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTouchEvent::TouchPoint::setRawScreenPositions(QVector<QPointF> const&) */

void __thiscall QTouchEvent::TouchPoint::setRawScreenPositions(TouchPoint *this,QVector *param_1)

{
  undefined4 uVar1;
  QVector *pQVar2;
  int iVar3;
  TouchPoint *pTVar4;
  QVector *local_14;

  pTVar4 = this;
  local_14 = param_1;
  if (**(int **)this != 1) {
    uVar1 = FUN_41ae38c0();
    *(undefined4 *)this = uVar1;
  }
  iVar3 = *(int *)this;
  if (*(int *)param_1 != *(int *)(iVar3 + 0x94)) {
    FUN_41ad9c76(&local_14,param_1,*(int *)param_1,*(int *)(iVar3 + 0x94),pTVar4);
    pQVar2 = *(QVector **)(iVar3 + 0x94);
    *(QVector **)(iVar3 + 0x94) = local_14;
    local_14 = pQVar2;
    FUN_41ad9e1c(&local_14);
  }
  return;
}
