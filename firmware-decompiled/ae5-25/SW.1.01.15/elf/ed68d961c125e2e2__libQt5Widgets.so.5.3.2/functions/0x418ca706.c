// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QComboBox::count、QComboBox::iconSize、QFontMetrics::QFontMetrics、QComboBox::itemText、QFontMetrics::width，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418ca706
// 地址：0x418ca706
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418ca706(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  QComboBox *this;
  int iVar5;
  int iVar6;
  int local_a0;
  undefined4 uStack_9c;
  QFontMetrics aQStack_94 [4];
  int local_90;
  undefined4 local_8c;
  int local_88 [25];

  this = *(QComboBox **)(param_1 + 4);
  iVar6 = 0;
  iVar1 = QComboBox::count(this);
  QComboBox::iconSize();
  QFontMetrics::QFontMetrics(aQStack_94,(QFont *)(*(int *)(this + 0x14) + 0x28));
  iVar5 = 0;
  while (iVar6 < iVar1) {
    QComboBox::itemText((int)local_88);
    iVar2 = QFontMetrics::width((QString *)aQStack_94,(int)local_88);
    FUN_4186e0ca((QIcon *)local_88);
    QComboBox::itemIcon((int)local_88);
    iVar3 = QIcon::isNull();
    QIcon::~QIcon((QIcon *)local_88);
    if (iVar3 == 0) {
      iVar2 = iVar2 + local_88[0] + 4;
    }
    iVar6 = iVar6 + 1;
    if (iVar5 < iVar2) {
      iVar5 = iVar2;
    }
  }
  QStyleOptionComboBox::QStyleOptionComboBox((QStyleOptionComboBox *)local_88);
  QComboBox::initStyleOption((QStyleOptionComboBox *)this);
  local_8c = 0;
  local_90 = iVar5;
  piVar4 = (int *)QWidget::style((QWidget *)this);
  (**(code **)(*piVar4 + 0x74))(&local_a0,piVar4,4,(QIcon *)local_88,&local_90,this);
  local_90 = local_a0;
  local_8c = uStack_9c;
  FUN_418b51e2((QIcon *)local_88);
  QFontMetrics::~QFontMetrics(aQStack_94);
  return local_a0;
}
