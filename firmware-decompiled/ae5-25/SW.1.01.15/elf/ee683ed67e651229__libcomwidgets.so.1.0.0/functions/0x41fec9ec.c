// 功能：SpHomeIcon：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x41fec9ec
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpHomeIcon::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
SpHomeIcon::qt_metacall(SpHomeIcon *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  QPixmap QVar1;
  int iVar2;
  undefined4 uVar3;
  QColor *pQVar4;
  QPixmap *this_00;
  undefined4 local_38;
  undefined4 uStack_34;
  QPixmap aQStack_30 [28];

  iVar2 = QWidget::qt_metacall();
  if (iVar2 < 0) {
    return iVar2;
  }
  if (param_2 == 0) {
    if (iVar2 < 4) {
      FUN_41fec8e8(this,0,iVar2,param_4);
    }
LAB_41feca10:
    return iVar2 + -4;
  }
  if (param_2 == 0xc) {
    if (iVar2 < 4) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_41feca10;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pQVar4 = (QColor *)*param_4;
      switch(iVar2) {
      case 0:
        setNormalImage(this,(QPixmap *)pQVar4);
        break;
      case 1:
        setImageAlpha(this,(int *)pQVar4);
        break;
      case 2:
        setIconText(this,(QString *)pQVar4);
        break;
      case 3:
        setIconName(this,(QString *)pQVar4);
        break;
      case 4:
        setIconSize(this,(QSize *)pQVar4);
        break;
      case 5:
        setFontColor(this,pQVar4);
        break;
      case 6:
        setItemIndex(this,(int *)pQVar4);
        break;
      case 7:
        setHideText(this,(bool *)pQVar4);
      }
    }
    else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
            (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar2;
      }
      if (iVar2 < 8) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto switchD_41feca34_default;
  }
  this_00 = (QPixmap *)*param_4;
  switch(iVar2) {
  case 0:
    normalImage();
    QPixmap::operator=(this_00,aQStack_30);
    QPixmap::~QPixmap(aQStack_30);
    break;
  case 1:
    uVar3 = imageAlpha(this);
    goto LAB_41feca62;
  case 2:
    iconText();
    QString::operator=((QString *)this_00,(QString *)aQStack_30);
    goto LAB_41feca8c;
  case 3:
    iconName();
    QString::operator=((QString *)this_00,(QString *)aQStack_30);
LAB_41feca8c:
    QString::~QString((QString *)aQStack_30);
    break;
  case 4:
    iconSize();
    *(undefined4 *)this_00 = local_38;
    *(undefined4 *)(this_00 + 4) = uStack_34;
    break;
  case 5:
    fontColor();
    QColor::operator=((QColor *)this_00,(QColor *)aQStack_30);
    break;
  case 6:
    uVar3 = itemIndex(this);
LAB_41feca62:
    *(undefined4 *)this_00 = uVar3;
    break;
  case 7:
    QVar1 = (QPixmap)hideText(this);
    *this_00 = QVar1;
  }
switchD_41feca34_default:
  return iVar2 + -8;
}
