// 功能：QTreeView：处理重绘事件。
// 名称：paintEvent
// 地址：0x41941a20
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::paintEvent(QPaintEvent*) */

void __thiscall QTreeView::paintEvent(QTreeView *this,QPaintEvent *param_1)

{
  QPaintDevice *pQVar1;
  int iVar2;
  int *piVar3;
  QTreeViewPrivate *this_00;
  QPainter aQStack_54 [4];
  QRegion aQStack_50 [4];
  QRegion aQStack_4c [4];
  QCursor aQStack_48 [16];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  this_00 = *(QTreeViewPrivate **)(this + 4);
  FUN_419296cc(this_00);
  pQVar1 = (QPaintDevice *)QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
  if (pQVar1 != (QPaintDevice *)0x0) {
    pQVar1 = pQVar1 + 8;
  }
  QPainter::QPainter(aQStack_54,pQVar1);
  if (*(int *)(this_00 + 0x1e0) == 6) {
    FUN_41942ba6(aQStack_48,this_00 + 0x29c);
    QRegion::QRegion(aQStack_50,aQStack_48,0);
    QRegion::operator-(aQStack_4c,(QRegion *)(param_1 + 0x1c));
    drawTree((QPainter *)this,(QRegion *)aQStack_54);
    QRegion::~QRegion(aQStack_4c);
    QRegion::~QRegion(aQStack_50);
    QTreeViewPrivate::drawAnimatedOperation(this_00,aQStack_54);
  }
  else {
    drawTree((QPainter *)this,(QRegion *)aQStack_54);
    if ((this_00[0x1f9] != (QTreeViewPrivate)0x0) && (*(int *)(this_00 + 0x1e0) == 1)) {
      QWidget::cursor();
      iVar2 = QCursor::shape();
      QCursor::~QCursor(aQStack_48);
      if (iVar2 != 0xe) {
        QStyleOption::QStyleOption((QStyleOption *)aQStack_48,1,0);
        QStyleOption::init((QStyleOption *)aQStack_48,*(QWidget **)(this_00 + 4));
        local_38 = *(undefined4 *)(this_00 + 0x1fc);
        uStack_34 = *(undefined4 *)(this_00 + 0x200);
        uStack_30 = *(undefined4 *)(this_00 + 0x204);
        uStack_2c = *(undefined4 *)(this_00 + 0x208);
        piVar3 = (int *)QWidget::style(*(QWidget **)(this_00 + 4));
        (**(code **)(*piVar3 + 0x58))
                  (piVar3,0x2b,aQStack_48,aQStack_54,*(undefined4 *)(this_00 + 4));
        QStyleOption::~QStyleOption((QStyleOption *)aQStack_48);
      }
    }
  }
  QPainter::~QPainter(aQStack_54);
  return;
}
