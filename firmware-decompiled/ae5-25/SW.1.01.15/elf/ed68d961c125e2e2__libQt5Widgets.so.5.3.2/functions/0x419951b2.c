// 功能：QDoubleSpinBox：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x419951b2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDoubleSpinBox::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QDoubleSpinBox::qt_metacall(QDoubleSpinBox *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  QString *pQVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined8 uVar6;
  QDoubleSpinBox *pQVar7;
  int local_1c;
  undefined4 uStack_18;

  pQVar7 = this;
  local_1c = param_2;
  uStack_18 = param_3;
  iVar1 = QAbstractSpinBox::qt_metacall();
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2 == 0) {
    if (iVar1 < 3) {
      FUN_41994f90(this,0,iVar1,param_4,pQVar7);
    }
LAB_419951d4:
    return iVar1 + -3;
  }
  if (param_2 == 0xc) {
    if (iVar1 < 3) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_419951d4;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pQVar3 = (QString *)*param_4;
      switch(iVar1) {
      case 0:
        setPrefix(this,pQVar3);
        break;
      case 1:
        setSuffix(this,pQVar3);
        break;
      case 3:
        setDecimals(this,*(int *)pQVar3);
        break;
      case 4:
        setMinimum(*(double *)pQVar3);
        break;
      case 5:
        setMaximum(*(double *)pQVar3);
        break;
      case 6:
        setSingleStep(*(double *)pQVar3);
        break;
      case 7:
        setValue(*(double *)pQVar3);
      }
    }
    else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
            (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar1;
      }
      if (iVar1 < 8) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto switchD_419951f8_default;
  }
  piVar4 = (int *)*param_4;
  switch(iVar1) {
  case 0:
    prefix();
    goto LAB_4199520e;
  case 1:
    suffix();
    goto LAB_4199520e;
  case 2:
    cleanText();
LAB_4199520e:
    iVar2 = *piVar4;
    *piVar4 = local_1c;
    local_1c = iVar2;
    FUN_4186e0ca(&local_1c);
    goto switchD_419951f8_default;
  case 3:
    iVar2 = decimals(this);
    *piVar4 = iVar2;
    goto switchD_419951f8_default;
  case 4:
    uVar5 = minimum(this);
    uVar6 = CONCAT44(extraout_s1,uVar5);
    break;
  case 5:
    uVar5 = maximum(this);
    uVar6 = CONCAT44(extraout_s1_00,uVar5);
    break;
  case 6:
    uVar5 = singleStep(this);
    uVar6 = CONCAT44(extraout_s1_01,uVar5);
    break;
  case 7:
    uVar5 = value(this);
    uVar6 = CONCAT44(extraout_s1_02,uVar5);
    break;
  default:
    goto switchD_419951f8_default;
  }
  *(undefined8 *)piVar4 = uVar6;
switchD_419951f8_default:
  return iVar1 + -8;
}
