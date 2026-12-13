// 功能：功能未能确认；可见对 QGraphicsItem::update 的调用。
// 名称：slot_updateTimeout
// 地址：0xe0b44
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ChargeWidget::slot_updateTimeout() */

void __thiscall ChargeWidget::slot_updateTimeout(ChargeWidget *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  if (*(int *)(this + 0xcc) < 0) {
    iVar2 = *(int *)(this + 0xc4);
    iVar1 = *(int *)(*(int *)(this + 0xd0) + 8);
    iVar3 = *(int *)(*(int *)(this + 0xd0) + 0xc);
    *(int *)(this + 0xc4) = iVar2 + 1;
    if (iVar2 + 1 < (iVar3 - iVar1) + -1) goto LAB_000e0b6e;
    uVar4 = 1;
  }
  else if (*(int *)(this + 0xcc) == 0) {
    iVar1 = *(int *)(this + 200);
    *(int *)(this + 200) = iVar1 + 1;
    if (iVar1 + 1 < 0xc) goto LAB_000e0b6e;
    uVar4 = 0xffffffff;
  }
  else {
    iVar2 = *(int *)(this + 0xc0);
    iVar1 = *(int *)(*(int *)(this + 0xd0) + 8);
    iVar3 = *(int *)(*(int *)(this + 0xd0) + 0xc);
    *(int *)(this + 0xc0) = iVar2 + 2;
    if (iVar2 + 2 < (iVar3 - iVar1) + -1) goto LAB_000e0b6e;
    uVar4 = 0;
    *(undefined4 *)(this + 0xc0) = 0;
    *(undefined4 *)(this + 0xc4) = 0;
    *(undefined4 *)(this + 200) = 0;
  }
  *(undefined4 *)(this + 0xcc) = uVar4;
LAB_000e0b6e:
  QGraphicsItem::update((QRectF *)(this + 8));
  return;
}
