// 功能：SpIconButton：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x41fecdbc
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpIconButton::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
SpIconButton::qt_metacall(SpIconButton *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  QPixmap QVar1;
  int iVar2;
  undefined4 uVar3;
  QColor *pQVar4;
  QPixmap *this_00;
  QPixmap aQStack_30 [28];

  iVar2 = QWidget::qt_metacall();
  if (iVar2 < 0) {
    return iVar2;
  }
  if (param_2 == 0) {
    if (iVar2 < 6) {
      FUN_41fecc64(this,0,iVar2,param_4);
    }
LAB_41fecde0:
    return iVar2 + -6;
  }
  if (param_2 == 0xc) {
    if (iVar2 < 6) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_41fecde0;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pQVar4 = (QColor *)*param_4;
      switch(iVar2) {
      case 0:
        setShowMode(this,(ShowMode *)pQVar4);
        break;
      case 1:
        setDisableMode(this,(DisableMode *)pQVar4);
        break;
      case 2:
        setNormalImage(this,(QPixmap *)pQVar4);
        break;
      case 3:
        setPressImage(this,(QPixmap *)pQVar4);
        break;
      case 4:
        setDisableImage(this,(QPixmap *)pQVar4);
        break;
      case 5:
        setImageAlpha(this,(int *)pQVar4);
        break;
      case 6:
      case 7:
        setDisableAlpha(this,(int *)pQVar4);
        break;
      case 8:
        setDisableState(this,(bool *)pQVar4);
        break;
      case 9:
        setSupportLongPress(this,(bool)*pQVar4);
        break;
      case 10:
        setTimerInterval(this,(int *)pQVar4);
        break;
      case 0xb:
        setButtonID(this,(QString *)pQVar4);
        break;
      case 0xc:
        setDisplayText(this,(QString *)pQVar4);
        break;
      case 0xd:
        setNormalTextColor(this,pQVar4);
        break;
      case 0xe:
        setPressTextColor(this,pQVar4);
        break;
      case 0xf:
        setDisableTextColor(this,pQVar4);
      }
    }
    else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
            (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar2;
      }
      if (iVar2 < 0x10) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto switchD_41fece04_default;
  }
  this_00 = (QPixmap *)*param_4;
  switch(iVar2) {
  case 0:
    uVar3 = showMode(this);
    break;
  case 1:
    uVar3 = disableMode(this);
    break;
  case 2:
    normalImage();
    QPixmap::operator=(this_00,aQStack_30);
    goto LAB_41fece66;
  case 3:
    pressImage();
    QPixmap::operator=(this_00,aQStack_30);
    goto LAB_41fece66;
  case 4:
    disableImage();
    QPixmap::operator=(this_00,aQStack_30);
LAB_41fece66:
    QPixmap::~QPixmap(aQStack_30);
    goto switchD_41fece04_default;
  case 5:
    uVar3 = imageAlpha(this);
    break;
  case 6:
  case 7:
    uVar3 = disableAlpha(this);
    break;
  case 8:
    QVar1 = (QPixmap)disableState(this);
    goto LAB_41fece84;
  case 9:
    QVar1 = (QPixmap)supportLongPress(this);
LAB_41fece84:
    *this_00 = QVar1;
    goto switchD_41fece04_default;
  case 10:
    uVar3 = timerInterval(this);
    break;
  case 0xb:
    buttonID();
    QString::operator=((QString *)this_00,(QString *)aQStack_30);
    goto LAB_41fecebe;
  case 0xc:
    displayText();
    QString::operator=((QString *)this_00,(QString *)aQStack_30);
LAB_41fecebe:
    QString::~QString((QString *)aQStack_30);
    goto switchD_41fece04_default;
  case 0xd:
    normalTextColor();
    goto LAB_41feced0;
  case 0xe:
    pressTextColor();
    goto LAB_41feced0;
  case 0xf:
    disableTextColor();
LAB_41feced0:
    QColor::operator=((QColor *)this_00,(QColor *)aQStack_30);
  default:
    goto switchD_41fece04_default;
  }
  *(undefined4 *)this_00 = uVar3;
switchD_41fece04_default:
  return iVar2 + -0x10;
}
