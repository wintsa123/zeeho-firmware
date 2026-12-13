// 功能：QAbstractSlider：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x419933fc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSlider::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QAbstractSlider::qt_metacall
          (QAbstractSlider *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;

  puVar5 = param_4;
  iVar2 = QWidget::qt_metacall();
  if (iVar2 < 0) {
    return iVar2;
  }
  if (param_2 == 0) {
    if (iVar2 < 9) {
      FUN_419932b0(this,0,iVar2,param_4,puVar5);
    }
LAB_4199341e:
    return iVar2 + -9;
  }
  if (param_2 == 0xc) {
    if (iVar2 < 9) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_4199341e;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      piVar4 = (int *)*param_4;
      switch(iVar2) {
      case 0:
        setMinimum(this,*piVar4);
        break;
      case 1:
        setMaximum(this,*piVar4);
        break;
      case 2:
        setSingleStep(this,*piVar4);
        break;
      case 3:
        setPageStep(this,*piVar4);
        break;
      case 4:
        setValue((int)this);
        break;
      case 5:
        setSliderPosition((int)this);
        break;
      case 6:
        setTracking(this,SUB41(*piVar4,0));
        break;
      case 7:
        setOrientation(this,*piVar4);
        break;
      case 8:
        setInvertedAppearance(this,SUB41(*piVar4,0));
        break;
      case 9:
        setInvertedControls(this,SUB41(*piVar4,0));
        break;
      case 10:
        setSliderDown(SUB41(this,0));
      }
    }
    else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
            (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar2;
      }
      if (iVar2 < 0xb) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto switchD_41993440_default;
  }
  param_4 = (undefined4 *)*param_4;
  switch(iVar2) {
  case 0:
    uVar3 = minimum(this);
    break;
  case 1:
    uVar3 = maximum(this);
    break;
  case 2:
    uVar3 = singleStep(this);
    break;
  case 3:
    uVar3 = pageStep(this);
    break;
  case 4:
    uVar3 = value(this);
    break;
  case 5:
    uVar3 = sliderPosition(this);
    break;
  case 6:
    uVar1 = hasTracking(this);
    goto LAB_4199348a;
  case 7:
    uVar3 = orientation(this);
    break;
  case 8:
    uVar1 = invertedAppearance(this);
    goto LAB_4199348a;
  case 9:
    uVar1 = invertedControls(this);
    goto LAB_4199348a;
  case 10:
    uVar1 = isSliderDown(this);
LAB_4199348a:
    *(undefined1 *)param_4 = uVar1;
  default:
    goto switchD_41993440_default;
  }
  *param_4 = uVar3;
switchD_41993440_default:
  return iVar2 + -0xb;
}
