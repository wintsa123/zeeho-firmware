// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、QLabel::QLabel、QHeaderView::sectionViewportPosition、QHeaderView::sectionSize、QWidget::resize，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4192e8dc
// 地址：0x4192e8dc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4192e8dc(int param_1,int param_2,int param_3)

{
  QLabel *pQVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  QHeaderView *this;
  undefined4 uVar6;
  QPainter aQStack_54 [4];
  undefined4 local_50;
  undefined4 uStack_4c;
  int local_48;
  int local_44;
  int local_40;
  int iStack_3c;

  this = *(QHeaderView **)(param_1 + 4);
  if (*(int *)(param_1 + 0x324) == 0) {
    pQVar1 = operator_new(0x18);
    QLabel::QLabel(pQVar1,*(undefined4 *)(param_1 + 0x150),0);
    *(QLabel **)(param_1 + 0x324) = pQVar1;
  }
  iVar2 = QHeaderView::sectionViewportPosition(this,param_2);
  if (*(int *)(param_1 + 0x2a4) == 1) {
    iVar3 = QHeaderView::sectionSize(this,param_2);
    iVar4 = *(int *)(*(int *)(param_1 + 0x150) + 0x14);
    iVar4 = (*(int *)(iVar4 + 0x1c) - *(int *)(iVar4 + 0x14)) + 1;
  }
  else {
    iVar4 = *(int *)(*(int *)(param_1 + 0x150) + 0x14);
    iVar3 = *(int *)(iVar4 + 0x10);
    iVar5 = *(int *)(iVar4 + 0x18);
    iVar4 = QHeaderView::sectionSize(this,param_2);
    iVar3 = (iVar5 - iVar3) + 1;
  }
  local_40 = iVar3;
  iStack_3c = iVar4;
  QWidget::resize(*(QWidget **)(param_1 + 0x324),(QSize *)&local_40);
  QPixmap::QPixmap((QPixmap *)&local_40,iVar3,iVar4);
  uVar6 = 0x2d;
  QColor::setRgb((int)&local_50,0,0,0);
  QPixmap::fill((QColor *)&local_40);
  local_50 = 0;
  uStack_4c = 0;
  local_48 = iVar3 + -1;
  local_44 = iVar4 + -1;
  QPainter::QPainter(aQStack_54,(QPaintDevice *)&local_40);
  QPainter::setOpacity(0.75);
  (**(code **)(*(int *)this + 0x170))(this,aQStack_54,&local_50,param_2,uVar6);
  QPainter::end();
  QLabel::setPixmap(*(QLabel **)(param_1 + 0x324),(QPixmap *)&local_40);
  if (-1 < iVar2) {
    param_3 = param_3 - iVar2;
  }
  *(int *)(param_1 + 0x31c) = param_3;
  QPainter::~QPainter(aQStack_54);
  QPixmap::~QPixmap((QPixmap *)&local_40);
  return;
}
