// 功能：功能未能确认；可见对 QGraphicsWidget::sizeHint、QWidget::layout 的调用。
// 名称：sizeHint
// 地址：0x4196607e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsProxyWidget::sizeHint(Qt::SizeHint, QSizeF const&) const */

undefined8 __thiscall
QGraphicsProxyWidget::sizeHint(QGraphicsProxyWidget *this,undefined4 param_2,undefined4 *param_3)

{
  QWidget *this_00;
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  undefined8 uVar5;
  undefined1 auStack_28 [8];
  undefined4 local_20;
  undefined4 local_1c;

  iVar4 = *(int *)(this + 0xc) + 0xfc;
  this_00 = (QWidget *)FUN_4186e0fe(iVar4);
  if (this_00 == (QWidget *)0x0) {
    uVar5 = QGraphicsWidget::sizeHint((QGraphicsWidget *)this,param_2,param_3);
    return uVar5;
  }
  switch(param_2) {
  case 0:
    piVar2 = (int *)QWidget::layout(this_00);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)FUN_4186e0fe(iVar4,0);
      pcVar3 = *(code **)(*piVar2 + 0x3c);
    }
    else {
      pcVar3 = *(code **)(*piVar2 + 0x40);
    }
    break;
  case 1:
    iVar1 = QWidget::layout(this_00);
    if (iVar1 == 0) {
      piVar2 = (int *)FUN_4186e0fe(iVar4);
      pcVar3 = *(code **)(*piVar2 + 0x38);
    }
    else {
      piVar2 = (int *)(iVar1 + 8);
      pcVar3 = *(code **)(*(int *)(iVar1 + 8) + 8);
    }
    break;
  case 2:
    piVar2 = (int *)QWidget::layout(this_00);
    if (piVar2 == (int *)0x0) {
      local_20 = 0x4b7fffff;
      goto LAB_41966134;
    }
    (**(code **)(*piVar2 + 0x44))(auStack_28,piVar2);
    goto LAB_419660d8;
  case 3:
    local_20 = *param_3;
    local_1c = param_3[1];
    goto LAB_419660e0;
  default:
    local_20 = 0xbf800000;
LAB_41966134:
    local_1c = local_20;
    goto LAB_419660e0;
  }
  (*pcVar3)(auStack_28,piVar2);
LAB_419660d8:
  FUN_4196620c(&local_20,auStack_28);
LAB_419660e0:
  return CONCAT44(local_1c,local_20);
}
