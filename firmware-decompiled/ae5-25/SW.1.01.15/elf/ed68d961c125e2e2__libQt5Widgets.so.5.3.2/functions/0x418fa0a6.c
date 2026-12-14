// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、QWidget::QWidget、QWidget::style、QTabBar::tabRect、FUN_41876a52，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418fa0a6
// 地址：0x418fa0a6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418fa0a6(int param_1)

{
  QWidget *pQVar1;
  int *piVar2;
  int iVar3;
  QWidget *this;
  int iVar4;
  QBrush aQStack_cc [4];
  QPalette aQStack_c8 [8];
  QPainter aQStack_c0 [4];
  QWidget *local_bc;
  undefined4 local_b8;
  int local_b4 [2];
  int local_ac;
  QPixmap aQStack_a4 [24];
  QSize aQStack_8c [16];
  int local_7c;
  int local_78;
  int local_74;
  int local_70;

  this = *(QWidget **)(param_1 + 4);
  if (*(int *)(param_1 + 0x154) == 0) {
    pQVar1 = operator_new(0x18);
    QWidget::QWidget(pQVar1,this,0);
    *(QWidget **)(param_1 + 0x154) = pQVar1;
  }
  piVar2 = (int *)QWidget::style(this);
  iVar3 = (**(code **)(*piVar2 + 0x70))(piVar2,0x13,0,this);
  QTabBar::tabRect((int)local_b4);
  local_b4[0] = local_b4[0] - iVar3;
  local_ac = local_ac + iVar3;
  FUN_41876a52(aQStack_8c,(QRect *)local_b4);
  QPixmap::QPixmap(aQStack_a4,aQStack_8c);
  QColor::QColor((QColor *)aQStack_8c,0x13);
  QPixmap::fill((QColor *)aQStack_a4);
  QPainter::QPainter(aQStack_c0);
  local_bc = this;
  local_b8 = QWidget::style(this);
  QPainter::begin((QPaintDevice *)aQStack_c0);
  QPainter::initFrom((QPaintDevice *)aQStack_c0);
  QStyleOptionTab::QStyleOptionTab((QStyleOptionTab *)aQStack_8c);
  QTabBar::initStyleOption((QTabBar *)this,(QStyleOptionTab *)aQStack_8c,*(int *)(param_1 + 0x104));
  local_74 = local_74 + (iVar3 - local_7c);
  local_70 = local_70 - local_78;
  local_78 = 0;
  local_7c = iVar3;
  FUN_418fa71a(aQStack_c0,7,aQStack_8c);
  QPainter::end();
  QPalette::QPalette(aQStack_c8);
  QBrush::QBrush(aQStack_cc,aQStack_a4);
  QPalette::setBrush(aQStack_c8,5,10,aQStack_cc);
  QBrush::~QBrush(aQStack_cc);
  iVar4 = param_1 + 0x114;
  QWidget::setPalette(*(QPalette **)(param_1 + 0x154));
  QWidget::setGeometry(*(QWidget **)(param_1 + 0x154),(QRect *)local_b4);
  QWidget::setAutoFillBackground(*(QWidget **)(param_1 + 0x154),true);
  QWidget::raise(*(QWidget **)(param_1 + 0x154));
  iVar3 = FUN_418faa76(iVar4,*(undefined4 *)(param_1 + 0x104));
  if (*(int *)(iVar3 + 0x60) != 0) {
    iVar3 = FUN_418faa76(iVar4,*(undefined4 *)(param_1 + 0x104));
    QWidget::raise(*(QWidget **)(iVar3 + 0x60));
  }
  iVar3 = FUN_418faa76(iVar4,*(undefined4 *)(param_1 + 0x104));
  if (*(int *)(iVar3 + 100) != 0) {
    iVar3 = FUN_418faa76(iVar4,*(undefined4 *)(param_1 + 0x104));
    QWidget::raise(*(QWidget **)(iVar3 + 100));
  }
  if (*(QWidget **)(param_1 + 0x11c) != (QWidget *)0x0) {
    QWidget::raise(*(QWidget **)(param_1 + 0x11c));
  }
  if (*(QWidget **)(param_1 + 0x118) != (QWidget *)0x0) {
    QWidget::raise(*(QWidget **)(param_1 + 0x118));
  }
  (**(code **)(**(int **)(param_1 + 0x154) + 0x34))(*(int **)(param_1 + 0x154),1);
  QPalette::~QPalette(aQStack_c8);
  FUN_418a7ea4(aQStack_8c);
  QPainter::~QPainter(aQStack_c0);
  QPixmap::~QPixmap(aQStack_a4);
  return;
}
