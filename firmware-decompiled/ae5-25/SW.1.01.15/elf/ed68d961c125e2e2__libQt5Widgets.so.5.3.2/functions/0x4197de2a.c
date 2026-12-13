// 功能：QGraphicsWidget：初始化 StyleOption。
// 名称：initStyleOption
// 地址：0x4197de2a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::initStyleOption(QStyleOption*) const */

void __thiscall QGraphicsWidget::initStyleOption(QGraphicsWidget *this,QStyleOption *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  QStyleOption QVar7;
  QGraphicsItem *this_00;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;

  this_00 = (QGraphicsItem *)(this + 8);
  *(undefined4 *)(param_1 + 8) = 0;
  iVar1 = QGraphicsItem::isEnabled(this_00);
  if (iVar1 != 0) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 1;
  }
  iVar1 = QGraphicsItem::hasFocus(this_00);
  if (iVar1 != 0) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x100;
  }
  iVar1 = QGraphicsItem::isUnderMouse(this_00);
  if (iVar1 != 0) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x2000;
  }
  iVar1 = QGraphicsItem::window(this_00);
  if ((iVar1 != 0) && (iVar1 = isActiveWindow(), iVar1 != 0)) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x10000;
  }
  iVar1 = QGraphicsItem::isWindow(this_00);
  if (iVar1 != 0) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x20000;
  }
  uVar2 = layoutDirection();
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  FUN_41966228(this);
  local_40 = extraout_s0;
  local_3c = extraout_s1;
  local_38 = extraout_s2;
  local_34 = extraout_s3;
  iVar1 = FUN_4187385a();
  iVar3 = FUN_4187385a(extraout_s1);
  iVar4 = FUN_4187385a(extraout_s2);
  iVar5 = FUN_4187385a(extraout_s3);
  *(int *)(param_1 + 0x10) = iVar1;
  *(int *)(param_1 + 0x14) = iVar3;
  *(int *)(param_1 + 0x18) = iVar1 + iVar4 + -1;
  *(int *)(param_1 + 0x1c) = iVar3 + iVar5 + -1;
  palette();
  *(undefined4 *)(param_1 + 0x28) = local_3c;
  uVar2 = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x24) = local_40;
  local_40 = uVar2;
  QPalette::~QPalette((QPalette *)&local_40);
  iVar1 = QGraphicsItem::isEnabled(this_00);
  if (iVar1 == 0) {
    QVar7 = param_1[0x28];
    bVar6 = 1;
  }
  else {
    iVar1 = isActiveWindow();
    QVar7 = param_1[0x28];
    if (iVar1 != 0) {
      QVar7 = (QStyleOption)((byte)QVar7 & 0xf0);
      goto LAB_4197df32;
    }
    bVar6 = 2;
  }
  QVar7 = (QStyleOption)((byte)QVar7 & 0xf0 | bVar6);
LAB_4197df32:
  param_1[0x28] = QVar7;
  font();
  QFontMetrics::QFontMetrics((QFontMetrics *)&local_44,(QFont *)&local_40);
  uVar2 = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x20) = local_44;
  local_44 = uVar2;
  QFontMetrics::~QFontMetrics((QFontMetrics *)&local_44);
  QFont::~QFont((QFont *)&local_40);
  *(QGraphicsWidget **)(param_1 + 0x2c) = this;
  return;
}
