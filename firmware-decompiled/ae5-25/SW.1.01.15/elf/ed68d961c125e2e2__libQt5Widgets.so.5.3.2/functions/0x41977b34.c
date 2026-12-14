// 功能：实现 centerView：处理相关业务逻辑；调用 QGraphicsViewPrivate::centerView、FUN_418739be、QGraphicsView::mapToScene、QCursor::pos、QWidget::mapFromGlobal，操作全局量 LAB_41977bcc，根据条件分支处理，返回处理结果。
// 名称：centerView
// 地址：0x41977b34
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsViewPrivate::centerView(QGraphicsView::ViewportAnchor) */

void __thiscall QGraphicsViewPrivate::centerView(QGraphicsViewPrivate *this,int param_2)

{
  int iVar1;
  QPointF *pQVar2;
  QGraphicsView *this_00;
  undefined8 uVar3;
  int local_40;
  int iStack_3c;
  undefined8 local_38;
  QPoint aQStack_28 [8];
  float local_20;
  float local_1c;

  this_00 = *(QGraphicsView **)(this + 4);
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    iVar1 = FUN_418739be(this_00,1);
    if (iVar1 != 0) {
      iVar1 = *(int *)(*(int *)(this + 0x150) + 0x14);
      local_40 = (*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10)) / 2;
      iStack_3c = (*(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14)) / 2;
      local_38 = QGraphicsView::mapToScene(this_00,(QPoint *)&local_40);
      QCursor::pos();
      QWidget::mapFromGlobal(aQStack_28);
      uVar3 = QGraphicsView::mapToScene(this_00,aQStack_28);
      pQVar2 = (QPointF *)&local_20;
      local_20 = *(float *)(this + 0x1d8) + ((float)local_38 - (float)uVar3);
      local_1c = (local_38._4_4_ - (float)((ulonglong)uVar3 >> 0x20)) + *(float *)(this + 0x1dc);
      goto LAB_41977bcc;
    }
  }
  pQVar2 = (QPointF *)(this + 0x280);
LAB_41977bcc:
  QGraphicsView::centerOn(this_00,pQVar2);
  return;
}
