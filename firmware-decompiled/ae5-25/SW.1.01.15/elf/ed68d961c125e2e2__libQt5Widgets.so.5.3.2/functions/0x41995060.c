// 功能：QSpinBox：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x41995060
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSpinBox::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QSpinBox::qt_metacall(QSpinBox *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  QString *pQVar3;
  int *piVar4;
  QSpinBox *pQVar5;
  int local_1c;
  undefined4 uStack_18;

  pQVar5 = this;
  local_1c = param_2;
  uStack_18 = param_3;
  iVar1 = QAbstractSpinBox::qt_metacall();
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2 == 0) {
    if (iVar1 < 3) {
      FUN_41994f20(this,0,iVar1,param_4,pQVar5);
    }
LAB_41995082:
    return iVar1 + -3;
  }
  if (param_2 == 0xc) {
    if (iVar1 < 3) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_41995082;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pQVar3 = (QString *)*param_4;
      switch(iVar1) {
      case 0:
        setSuffix(this,pQVar3);
        break;
      case 1:
        setPrefix(this,pQVar3);
        break;
      case 3:
        setMinimum(this,*(int *)pQVar3);
        break;
      case 4:
        setMaximum(this,*(int *)pQVar3);
        break;
      case 5:
        setSingleStep(this,*(int *)pQVar3);
        break;
      case 6:
        setValue(this,*(int *)pQVar3);
        break;
      case 7:
        setDisplayIntegerBase(this,*(int *)pQVar3);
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
    goto switchD_419950a6_default;
  }
  piVar4 = (int *)*param_4;
  switch(iVar1) {
  case 0:
    suffix();
    goto LAB_419950bc;
  case 1:
    prefix();
    goto LAB_419950bc;
  case 2:
    cleanText();
LAB_419950bc:
    iVar2 = *piVar4;
    *piVar4 = local_1c;
    local_1c = iVar2;
    FUN_4186e0ca(&local_1c);
    goto switchD_419950a6_default;
  case 3:
    iVar2 = minimum(this);
    break;
  case 4:
    iVar2 = maximum(this);
    break;
  case 5:
    iVar2 = singleStep(this);
    break;
  case 6:
    iVar2 = value(this);
    break;
  case 7:
    iVar2 = displayIntegerBase(this);
    break;
  default:
    goto switchD_419950a6_default;
  }
  *piVar4 = iVar2;
switchD_419950a6_default:
  return iVar1 + -8;
}
