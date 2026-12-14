// 功能：实现 doAutoScroll：处理相关业务逻辑；调用 QAbstractItemView::doAutoScroll、QAbstractScrollArea::verticalScrollBar、QAbstractScrollArea::horizontalScrollBar、QMetaObject::cast、QHeaderView::orientation，操作全局量 LAB_41924782，根据条件分支处理，读写参数对象字段。
// 名称：doAutoScroll
// 地址：0x4192471c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::doAutoScroll() */

void __thiscall QAbstractItemView::doAutoScroll(QAbstractItemView *this)

{
  QAbstractSlider *this_00;
  QAbstractSlider *this_01;
  QHeaderView *this_02;
  QAbstractScrollArea *this_03;
  int iVar1;
  int iVar2;
  int iVar3;
  QWidget *pQVar4;
  int iVar5;
  int iVar6;
  int local_40;
  int iStack_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  iVar5 = *(int *)(this + 4);
  this_00 = (QAbstractSlider *)QAbstractScrollArea::verticalScrollBar((QAbstractScrollArea *)this);
  this_01 = (QAbstractSlider *)QAbstractScrollArea::horizontalScrollBar((QAbstractScrollArea *)this)
  ;
  this_02 = (QHeaderView *)QMetaObject::cast((QObject *)&QHeaderView::staticMetaObject);
  if ((this_02 != (QHeaderView *)0x0) &&
     (this_03 = (QAbstractScrollArea *)
                QMetaObject::cast((QObject *)&QAbstractScrollArea::staticMetaObject),
     this_03 != (QAbstractScrollArea *)0x0)) {
    iVar1 = QHeaderView::orientation(this_02);
    if (iVar1 == 1) {
      iVar1 = QAbstractScrollArea::horizontalScrollBar((QAbstractScrollArea *)this_02);
      if (iVar1 != 0) {
        pQVar4 = (QWidget *)QAbstractScrollArea::horizontalScrollBar((QAbstractScrollArea *)this_02)
        ;
        iVar1 = QWidget::isVisible(pQVar4);
        if (iVar1 != 0) goto LAB_41924782;
      }
      this_01 = (QAbstractSlider *)QAbstractScrollArea::horizontalScrollBar(this_03);
    }
    else {
      iVar1 = QAbstractScrollArea::verticalScrollBar((QAbstractScrollArea *)this_02);
      if (iVar1 != 0) {
        pQVar4 = (QWidget *)QAbstractScrollArea::verticalScrollBar((QAbstractScrollArea *)this_02);
        iVar1 = QWidget::isVisible(pQVar4);
        if (iVar1 != 0) goto LAB_41924782;
      }
      this_00 = (QAbstractSlider *)QAbstractScrollArea::verticalScrollBar(this_03);
    }
  }
LAB_41924782:
  iVar1 = QAbstractSlider::pageStep(this_00);
  iVar2 = QAbstractSlider::pageStep(this_01);
  iVar6 = *(int *)(iVar5 + 0x240);
  if (iVar1 < iVar2) {
    iVar1 = iVar2;
  }
  if (*(int *)(iVar5 + 0x244) < iVar1) {
    *(int *)(iVar5 + 0x244) = *(int *)(iVar5 + 0x244) + 1;
  }
  iVar1 = QAbstractSlider::value(this_00);
  iVar2 = QAbstractSlider::value(this_01);
  QCursor::pos();
  QWidget::mapFromGlobal((QPoint *)&local_40);
  QWidgetPrivate::clipRect();
  if ((iStack_3c - local_34 < iVar6) || (local_2c - iStack_3c < iVar6)) {
    QAbstractSlider::setValue((int)this_00);
  }
  if ((local_40 - local_38 < iVar6) || (local_30 - local_40 < iVar6)) {
    QAbstractSlider::setValue((int)this_01);
  }
  iVar6 = QAbstractSlider::value(this_00);
  iVar3 = QAbstractSlider::value(this_01);
  if ((iVar6 == iVar1) && (iVar3 == iVar2)) {
    stopAutoScroll(this);
  }
  else {
    *(undefined4 *)(iVar5 + 0x1fc) = 0;
    *(undefined4 *)(iVar5 + 0x200) = 0;
    *(undefined4 *)(iVar5 + 0x204) = 0xffffffff;
    *(undefined4 *)(iVar5 + 0x208) = 0xffffffff;
    *(undefined4 *)(iVar5 + 0x218) = 3;
    QWidget::update(*(QWidget **)(iVar5 + 0x150));
  }
  return;
}
