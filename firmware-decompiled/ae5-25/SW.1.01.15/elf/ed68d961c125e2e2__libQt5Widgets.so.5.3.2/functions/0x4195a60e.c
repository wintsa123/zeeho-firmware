// 功能：QGraphicsItem：判断是否为 UnderMouse。
// 名称：isUnderMouse
// 地址：0x4195a60e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::isUnderMouse() const */

int __thiscall QGraphicsItem::isUnderMouse(QGraphicsItem *this)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  QGraphicsView *this_00;
  undefined8 uVar4;
  QPoint aQStack_50 [8];
  undefined8 local_48;
  undefined8 local_40;
  undefined1 auStack_38 [4];
  int local_34;
  undefined4 *local_30;

  iVar2 = 0;
  if (*(int *)(*(int *)(this + 4) + 0x3c) != 0) {
    QCursor::pos();
    QGraphicsScene::views();
    FUN_41960af2(auStack_38,&local_40);
    FUN_41891120(&local_40);
    while (iVar1 = FUN_4196007a(auStack_38), iVar2 = 0, iVar1 != 0) {
      this_00 = (QGraphicsView *)*local_30;
      for (; local_34 != 0; local_34 = local_34 + -1) {
        pcVar3 = *(code **)(*(int *)this + 0x14);
        QWidget::mapFromGlobal(aQStack_50);
        uVar4 = QGraphicsView::mapToScene(this_00,aQStack_50);
        local_48 = uVar4;
        uVar4 = mapFromScene(this,(QPointF *)&local_48);
        local_40 = uVar4;
        iVar2 = (*pcVar3)(this,&local_40);
        if (iVar2 != 0) goto LAB_4195a69c;
      }
      local_30 = local_30 + 1;
    }
LAB_4195a69c:
    FUN_41891120(auStack_38);
  }
  return iVar2;
}
