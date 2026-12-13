// 功能：TouchCalibration：设置 TouchPostion。
// 名称：setTouchPostion
// 地址：0x805de
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* TouchCalibration::setTouchPostion() */

void __thiscall TouchCalibration::setTouchPostion(TouchCalibration *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int local_28;
  int local_1c;

  switch(*(undefined4 *)(this + 0x80)) {
  case 0:
    iVar3 = *(int *)(*(int *)(this + 0x20) + 0x14);
    break;
  case 1:
    iVar3 = *(int *)(*(int *)(this + 0x20) + 0x1c);
    break;
  case 2:
    iVar3 = *(int *)(*(int *)(this + 0x20) + 0x60);
    break;
  case 3:
    iVar3 = *(int *)(*(int *)(this + 0x20) + 0x44);
    break;
  case 4:
    iVar3 = *(int *)(*(int *)(this + 0x20) + 0x2c);
    break;
  default:
    goto switchD_000805ea_default;
  }
  if (iVar3 != 0) {
    uVar4 = *(undefined4 *)(this + 0x24);
    QWidget::pos();
    iVar2 = *(int *)(*(int *)(iVar3 + 0x14) + 0x18);
    iVar1 = *(int *)(*(int *)(iVar3 + 0x14) + 0x10);
    QWidget::pos();
    TouchLight::setPosition
              (uVar4,local_28 + ((iVar2 - iVar1) + 1) / 2,
               local_1c +
               ((*(int *)(*(int *)(iVar3 + 0x14) + 0x1c) - *(int *)(*(int *)(iVar3 + 0x14) + 0x14))
               + 1) / 2);
    return;
  }
switchD_000805ea_default:
  return;
}
