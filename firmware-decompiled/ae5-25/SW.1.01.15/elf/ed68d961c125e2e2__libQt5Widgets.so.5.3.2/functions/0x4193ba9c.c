// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QStyleOptionHeader::QStyleOptionHeader、QStyleOption::init、FUN_418739be、QWidget::isActiveWindow、QAbstractButton::isDown，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4193ba9c
// 地址：0x4193ba9c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4193ba9c(QWidget *param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  QPainter aQStack_68 [4];
  QStyleOptionHeader aQStack_64 [8];
  uint local_5c;
  undefined4 local_54;
  undefined4 uStack_50;
  int local_4c;
  int iStack_48;
  undefined1 auStack_30 [8];
  QIcon aQStack_28 [8];
  undefined4 local_20;

  QStyleOptionHeader::QStyleOptionHeader(aQStack_64);
  QStyleOption::init((QStyleOption *)aQStack_64,param_1);
  uVar1 = FUN_418739be(param_1,0);
  uVar1 = (uVar1 ^ 1) & 0xff;
  iVar2 = QWidget::isActiveWindow(param_1);
  if (iVar2 != 0) {
    uVar1 = uVar1 | 0x10000;
  }
  iVar2 = QAbstractButton::isDown((QAbstractButton *)param_1);
  if (iVar2 != 0) {
    uVar1 = uVar1 | 4;
  }
  iVar2 = *(int *)(param_1 + 0x14);
  local_4c = *(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10);
  iStack_48 = *(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14);
  local_54 = 0;
  uStack_50 = 0;
  local_20 = 3;
  local_5c = uVar1;
  QPainter::QPainter(aQStack_68,(QPaintDevice *)(param_1 + 8));
  piVar3 = (int *)QWidget::style(param_1);
  (**(code **)(*piVar3 + 0x5c))(piVar3,0x17,aQStack_64,aQStack_68,param_1);
  QPainter::~QPainter(aQStack_68);
  QIcon::~QIcon(aQStack_28);
  FUN_4186e0ca(auStack_30);
  QStyleOption::~QStyleOption((QStyleOption *)aQStack_64);
  return;
}
