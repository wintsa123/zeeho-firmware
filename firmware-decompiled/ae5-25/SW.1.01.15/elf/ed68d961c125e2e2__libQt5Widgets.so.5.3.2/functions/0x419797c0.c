// 功能：实现 _q_unsetViewportCursor：处理相关业务逻辑；调用 QGraphicsViewPrivate::_q_unsetViewportCursor、FUN_4187399e、QGraphicsView::items、FUN_419602ea、FUN_4195fe68，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_q_unsetViewportCursor
// 地址：0x419797c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsViewPrivate::_q_unsetViewportCursor() */

void __thiscall QGraphicsViewPrivate::_q_unsetViewportCursor(QGraphicsViewPrivate *this)

{
  int iVar1;
  QCursor *pQVar2;
  QGraphicsItem *this_00;
  QPoint aQStack_34 [4];
  QCursor aQStack_30 [8];
  QCursor aQStack_28 [4];
  int local_24;
  undefined4 *local_20;
  undefined4 *puStack_1c;

  FUN_4187399e(aQStack_30,this + 0x254);
  QGraphicsView::items(aQStack_34);
  FUN_419602ea(aQStack_28,aQStack_34);
  FUN_4195fe68(aQStack_34);
  for (; (local_24 == 0 && (local_20 != puStack_1c)); local_20 = local_20 + 1) {
    this_00 = (QGraphicsItem *)*local_20;
    local_24 = 1;
    do {
      iVar1 = QGraphicsItem::hasCursor(this_00);
      if (iVar1 != 0) {
        QGraphicsItem::cursor();
        _q_setViewportCursor(this,aQStack_30);
        QCursor::~QCursor(aQStack_30);
        FUN_4195fe68(aQStack_28);
        return;
      }
      local_24 = local_24 + -1;
    } while (local_24 != 0);
    local_24 = 0;
  }
  local_24 = local_24 + 1;
  FUN_4195fe68(aQStack_28);
  if (this[0x2f0] != (QGraphicsViewPrivate)0x0) {
    this[0x2f0] = (QGraphicsViewPrivate)0x0;
    pQVar2 = *(QCursor **)(this + 0x150);
    if (*(int *)(this + 400) == 1) {
      QCursor::QCursor(aQStack_28,0x11);
      QWidget::setCursor(pQVar2);
      QCursor::~QCursor(aQStack_28);
    }
    else {
      QWidget::setCursor(pQVar2);
    }
  }
  return;
}
