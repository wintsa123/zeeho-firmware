// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::layout、operator_new、QGridLayout::QGridLayout、QLabel::pixmap、QPixmap::isNull，操作全局量 LAB_41919286、PTR__QSpacerItem_41a28584，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41919248
// 地址：0x41919248
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41919248(int param_1)

{
  int *piVar1;
  QGridLayout *this;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  QWidget *this_00;

  this_00 = *(QWidget **)(param_1 + 4);
  piVar1 = (int *)QWidget::layout(this_00);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))();
  }
  this = operator_new(0x10);
  QGridLayout::QGridLayout(this);
  iVar2 = QLabel::pixmap(*(QLabel **)(param_1 + 0x15c));
  if (iVar2 != 0) {
    QLabel::pixmap(*(QLabel **)(param_1 + 0x15c));
    iVar2 = QPixmap::isNull();
    if (iVar2 == 0) {
      iVar2 = 1;
      QGridLayout::addWidget(this,*(undefined4 *)(param_1 + 0x15c),0,0,2,1,0x20);
      goto LAB_41919286;
    }
  }
  iVar2 = 0;
LAB_41919286:
  (**(code **)(**(int **)(param_1 + 0x15c) + 0x34))(*(int **)(param_1 + 0x15c),iVar2);
  puVar3 = operator_new(0x24);
  if (iVar2 == 0) {
    uVar5 = 0xf;
  }
  else {
    uVar5 = 7;
  }
  puVar3[1] = 0;
  puVar3[2] = uVar5;
  puVar3[3] = 1;
  *puVar3 = &PTR__QSpacerItem_41a28584;
  puVar3[4] = 0;
  QSizePolicy::setControlType((QSizePolicy *)(puVar3 + 4),1);
  puVar3[5] = 0;
  puVar3[6] = 0;
  puVar3[7] = 0xffffffff;
  puVar3[8] = 0xffffffff;
  QGridLayout::addItem(this,puVar3,0,iVar2,2,1,0);
  if (iVar2 == 0) {
    uVar5 = 1;
  }
  else {
    uVar5 = 2;
  }
  QGridLayout::addWidget(this,*(undefined4 *)(param_1 + 0x154),0,uVar5,1,1,0);
  if (*(QWidget **)(param_1 + 0x188) != (QWidget *)0x0) {
    QWidget::setContentsMargins(*(QWidget **)(param_1 + 0x188),0,7,0,7);
    QGridLayout::addWidget(this,*(undefined4 *)(param_1 + 0x188),1,uVar5,1,1,0);
  }
  if (*(int *)(param_1 + 0x170) != 0) {
    if (*(int *)(param_1 + 0x188) == 0) {
      uVar4 = 1;
    }
    else {
      uVar4 = 2;
    }
    QGridLayout::addWidget(this,*(int *)(param_1 + 0x170),uVar4,uVar5,1,1,1);
    puVar3 = operator_new(0x24);
    *puVar3 = &PTR__QSpacerItem_41a28584;
    puVar3[1] = 0;
    puVar3[2] = 1;
    puVar3[3] = 7;
    puVar3[4] = 0;
    QSizePolicy::setControlType((QSizePolicy *)(puVar3 + 4),1);
    puVar3[7] = 0xffffffff;
    puVar3[8] = 0xffffffff;
    puVar3[5] = 0;
    puVar3[6] = 0;
    uVar5 = QGridLayout::rowCount(this);
    QGridLayout::addItem(this,puVar3,uVar5,0,1,1,0);
  }
  uVar6 = *(undefined4 *)(param_1 + 0x160);
  uVar5 = QGridLayout::rowCount(this);
  uVar4 = QGridLayout::columnCount(this);
  QGridLayout::addWidget(this,uVar6,uVar5,0,1,uVar4,0);
  iVar2 = *(int *)(param_1 + 0x17c);
  if (iVar2 != 0) {
    uVar5 = QGridLayout::rowCount(this);
    uVar4 = QGridLayout::columnCount(this);
    QGridLayout::addWidget(this,iVar2,uVar5,0,1,uVar4,0);
  }
  QLayout::setSizeConstraint((QLayout *)this,1);
  QWidget::setLayout(this_00,(QLayout *)this);
  FUN_41918ff0(param_1);
  FUN_41919014(param_1);
  return;
}
