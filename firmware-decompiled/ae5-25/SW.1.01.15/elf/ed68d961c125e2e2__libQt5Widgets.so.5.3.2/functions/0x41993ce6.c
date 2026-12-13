// 功能：功能未能确认；可见对 QPainter::QPainter、QStyleOptionMenuItem::QStyleOptionMenuItem 的调用。
// 名称：FUN_41993ce6
// 地址：0x41993ce6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41993ce6(QWidget *param_1)

{
  int *piVar1;
  int iVar2;
  uint in_fpscr;
  QPainter aQStack_90 [4];
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  QStyleOptionMenuItem aQStack_7c [8];
  uint local_74;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  int local_38;
  int iStack_34;
  undefined4 local_28;
  undefined4 uStack_24;

  QPainter::QPainter(aQStack_90,(QPaintDevice *)(param_1 + 8));
  QStyleOptionMenuItem::QStyleOptionMenuItem(aQStack_7c);
  QStyleOption::init((QStyleOption *)aQStack_7c,param_1);
  iVar2 = *(int *)(param_1 + 0x14);
  local_48 = 0;
  local_38 = *(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10);
  local_40 = 0;
  uStack_3c = 0;
  iStack_34 = *(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14);
  local_28 = 0;
  uStack_24 = 0;
  local_4c = 4;
  local_84 = VectorSignedToFloat((*(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10)) + 1,
                                 (byte)(in_fpscr >> 0x16) & 3);
  if (*(int *)(param_1 + 0x18) == 1) {
    local_74 = local_74 | 0x40;
  }
  local_8c = 0;
  local_88 = 0;
  local_80 = VectorSignedToFloat((*(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14)) + 1,
                                 (byte)(in_fpscr >> 0x16) & 3);
  QPainter::eraseRect((QRectF *)aQStack_90);
  piVar1 = (int *)QWidget::style(param_1);
  (**(code **)(*piVar1 + 0x5c))(piVar1,0xf,aQStack_7c,aQStack_90,0);
  FUN_418b51fe(aQStack_7c);
  QPainter::~QPainter(aQStack_90);
  return;
}
