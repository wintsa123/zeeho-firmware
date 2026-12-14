// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QPainter::QPainter、QStyleOptionToolButton::QStyleOptionToolButton、QStyleOption::init、QWidget::style、FUN_418739be，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418d4c30
// 地址：0x418d4c30
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d4c30(QWidget *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  QPainter aQStack_84 [4];
  undefined4 local_80;
  QStyleOptionToolButton aQStack_7c [8];
  uint local_74;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined1 auStack_34 [4];
  undefined4 local_30;
  QFont aQStack_20 [8];

  QPainter::QPainter(aQStack_84,(QPaintDevice *)(param_1 + 8));
  QStyleOptionToolButton::QStyleOptionToolButton(aQStack_7c);
  QStyleOption::init((QStyleOption *)aQStack_7c,param_1);
  local_74 = local_74 | 0x1000;
  piVar2 = (int *)QWidget::style(param_1);
  iVar3 = (**(code **)(*piVar2 + 0x78))(piVar2,0x5e,0,param_1,0);
  if (iVar3 != 0) {
    iVar3 = FUN_418739be(param_1,0);
    if ((((iVar3 == 0) && (iVar3 = FUN_418739be(param_1,1), iVar3 != 0)) &&
        (iVar3 = QAbstractButton::isChecked((QAbstractButton *)param_1), iVar3 == 0)) &&
       (iVar3 = QAbstractButton::isDown((QAbstractButton *)param_1), iVar3 == 0)) {
      local_74 = local_74 | 2;
    }
    iVar3 = QAbstractButton::isChecked((QAbstractButton *)param_1);
    if (iVar3 != 0) {
      local_74 = local_74 | 0x20;
    }
    iVar3 = QAbstractButton::isDown((QAbstractButton *)param_1);
    if (iVar3 != 0) {
      local_74 = local_74 | 4;
    }
    piVar2 = (int *)QWidget::style(param_1);
    (**(code **)(*piVar2 + 0x58))(piVar2,0xf,aQStack_7c,aQStack_84,param_1);
  }
  QAbstractButton::icon();
  uVar1 = local_80;
  local_80 = local_40;
  local_40 = uVar1;
  QIcon::~QIcon((QIcon *)&local_80);
  local_4c = 0;
  uStack_48 = 0;
  local_44 = 0;
  local_30 = 0;
  piVar2 = (int *)QWidget::style(param_1);
  local_3c = (**(code **)(*piVar2 + 0x70))(piVar2,0x41,0,param_1);
  uStack_38 = local_3c;
  piVar2 = (int *)QWidget::style(param_1);
  (**(code **)(*piVar2 + 100))(piVar2,4,aQStack_7c,aQStack_84,param_1);
  QFont::~QFont(aQStack_20);
  FUN_4186e0ca(auStack_34);
  QIcon::~QIcon((QIcon *)&local_40);
  QStyleOption::~QStyleOption((QStyleOption *)aQStack_7c);
  QPainter::~QPainter(aQStack_84);
  return;
}
