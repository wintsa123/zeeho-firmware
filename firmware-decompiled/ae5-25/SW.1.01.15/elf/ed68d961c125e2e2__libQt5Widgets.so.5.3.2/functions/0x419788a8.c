// 功能：QGraphicsViewPrivate：更新 InputMethodSensitivity。
// 名称：updateInputMethodSensitivity
// 地址：0x419788a8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsViewPrivate::updateInputMethodSensitivity() */

void __thiscall QGraphicsViewPrivate::updateInputMethodSensitivity(QGraphicsViewPrivate *this)

{
  QGraphicsScene *this_00;
  QGraphicsItem *this_01;
  undefined4 uVar1;
  int iVar2;
  QWidget *this_02;
  QGraphicsItem *pQVar3;
  QAbstractScrollArea *this_03;

  this_03 = *(QAbstractScrollArea **)(this + 4);
  this_00 = (QGraphicsScene *)FUN_4186e0fe(this + 0x29c);
  this_01 = (QGraphicsItem *)0x0;
  if ((this_00 == (QGraphicsScene *)0x0) ||
     (this_01 = (QGraphicsItem *)QGraphicsScene::focusItem(this_00), this_01 == (QGraphicsItem *)0x0
     )) {
    pQVar3 = this_01;
  }
  else {
    pQVar3 = (QGraphicsItem *)((*(uint *)(*(int *)(this_01 + 4) + 0xa8) & 0x1fff) >> 0xc);
  }
  QWidget::setAttribute(this_03,0xe,pQVar3);
  uVar1 = QAbstractScrollArea::viewport(this_03);
  QWidget::setAttribute(uVar1,0xe,pQVar3);
  if (pQVar3 == (QGraphicsItem *)0x0) {
    uVar1 = 0;
  }
  else if ((*(char *)((int)*(int **)(this_01 + 4) + 0xa6) < '\0') &&
          (iVar2 = (**(code **)(**(int **)(this_01 + 4) + 0x1c))(), iVar2 != 0)) {
    this_02 = (QWidget *)QGraphicsProxyWidget::widget((QGraphicsProxyWidget *)(this_01 + -8));
    if (this_02 == (QWidget *)0x0) {
      uVar1 = 0;
    }
    else {
      QWidget::focusWidget(this_02);
      uVar1 = QWidget::inputMethodHints();
    }
  }
  else {
    uVar1 = QGraphicsItem::inputMethodHints(this_01);
  }
  QWidget::setInputMethodHints(this_03,uVar1);
  return;
}
