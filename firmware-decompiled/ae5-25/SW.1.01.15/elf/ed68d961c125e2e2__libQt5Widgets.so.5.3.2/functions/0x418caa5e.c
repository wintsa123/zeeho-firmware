// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QStyleOptionComboBox::QStyleOptionComboBox、QComboBox::initStyleOption、QWidget::style、QComboBox::currentIndex、QComboBox::itemIcon，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418caa5e
// 地址：0x418caa5e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418caa5e(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  QStyleOptionComboBox *this;
  int local_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  int local_b0;
  int iStack_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  QStyleOptionComboBox aQStack_88 [100];

  if (*(int *)(param_1 + 0x104) != 0) {
    this = *(QStyleOptionComboBox **)(param_1 + 4);
    QStyleOptionComboBox::QStyleOptionComboBox(aQStack_88);
    QComboBox::initStyleOption(this);
    piVar1 = (int *)QWidget::style((QWidget *)this);
    (**(code **)(*piVar1 + 0x6c))((QRect *)&local_a8,piVar1,1,aQStack_88,2,this);
    QComboBox::currentIndex();
    QComboBox::itemIcon((int)&local_98);
    iVar2 = QIcon::isNull();
    QIcon::~QIcon((QIcon *)&local_98);
    if (iVar2 == 0) {
      local_98 = local_a8;
      iStack_94 = local_a4;
      iStack_90 = local_a0;
      iStack_8c = local_9c;
      iVar2 = local_a0 - local_a8;
      QComboBox::iconSize();
      local_a0 = (iVar2 - local_b0) + local_a8 + -4;
      uVar3 = QWidget::layoutDirection();
      local_b0 = (local_a0 - local_a8) + 1;
      iStack_ac = (local_9c - local_a4) + 1;
      QStyle::alignedRect((QStyle *)&local_c0,uVar3,2,&local_b0,(QIcon *)&local_98);
      local_a8 = local_c0;
      local_a4 = iStack_bc;
      local_a0 = iStack_b8;
      local_9c = iStack_b4;
    }
    QWidget::setGeometry(*(QWidget **)(param_1 + 0x104),(QRect *)&local_a8);
    FUN_418b51e2(aQStack_88);
  }
  return;
}
