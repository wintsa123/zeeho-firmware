// 功能：SpDisLabel：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x41fed0d4
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpDisLabel::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
SpDisLabel::qt_metacall(SpDisLabel *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  QColor QVar1;
  int iVar2;
  undefined4 uVar3;
  QSize *pQVar4;
  QColor *this_00;
  undefined4 local_38;
  undefined4 uStack_34;
  QColor aQStack_30 [28];

  iVar2 = QWidget::qt_metacall();
  if (iVar2 < 0) {
    return iVar2;
  }
  if (param_2 == 0) {
    if (iVar2 < 2) {
      FUN_41fed044(this,0,iVar2,param_4);
    }
LAB_41fed0f8:
    return iVar2 + -2;
  }
  if (param_2 == 0xc) {
    if (iVar2 < 2) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_41fed0f8;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pQVar4 = (QSize *)*param_4;
      switch(iVar2) {
      case 0:
        setDisplayMode(this,(DispalyMode *)pQVar4);
        break;
      case 1:
        setFontColor(this,(QColor *)pQVar4);
        break;
      case 2:
        setPressFontColor(this,(QColor *)pQVar4);
        break;
      case 3:
        setNormalBackgroundColor(this,(QColor *)pQVar4);
        break;
      case 4:
        setPressBackgroundColor(this,(QColor *)pQVar4);
        break;
      case 5:
        setText(this,(QString *)pQVar4);
        break;
      case 6:
        setIcon(this,(QPixmap *)pQVar4);
        break;
      case 7:
        setIconSize(this,pQVar4);
        break;
      case 8:
        setIsDown(this,(bool)*pQVar4);
        break;
      case 9:
        setIsLock(this,(bool)*pQVar4);
        break;
      case 10:
        setholdMouseEvent(this,(bool *)pQVar4);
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
    goto switchD_41fed11c_default;
  }
  this_00 = (QColor *)*param_4;
  switch(iVar2) {
  case 0:
    uVar3 = displayMode(this);
    *(undefined4 *)this_00 = uVar3;
    break;
  case 1:
    fontColor();
    goto LAB_41fed142;
  case 2:
    pressFontColor();
    goto LAB_41fed142;
  case 3:
    normalBackgroundColor();
    goto LAB_41fed142;
  case 4:
    pressBackgroundColor();
LAB_41fed142:
    QColor::operator=(this_00,aQStack_30);
    break;
  case 5:
    text();
    QString::operator=((QString *)this_00,(QString *)aQStack_30);
    QString::~QString((QString *)aQStack_30);
    break;
  case 6:
    icon();
    QPixmap::operator=((QPixmap *)this_00,(QPixmap *)aQStack_30);
    QPixmap::~QPixmap((QPixmap *)aQStack_30);
    break;
  case 7:
    iconSize();
    *(undefined4 *)this_00 = local_38;
    *(undefined4 *)(this_00 + 4) = uStack_34;
    break;
  case 8:
    QVar1 = (QColor)isDown(this);
    goto LAB_41fed1be;
  case 9:
    QVar1 = (QColor)isLock(this);
    goto LAB_41fed1be;
  case 10:
    QVar1 = (QColor)holdMouseEvent(this);
LAB_41fed1be:
    *this_00 = QVar1;
  }
switchD_41fed11c_default:
  return iVar2 + -0xb;
}
