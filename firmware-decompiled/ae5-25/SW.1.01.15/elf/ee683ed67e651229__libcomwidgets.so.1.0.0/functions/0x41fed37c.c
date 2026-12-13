// 功能：SpHorStrButton：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x41fed37c
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpHorStrButton::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
SpHorStrButton::qt_metacall(SpHorStrButton *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  QPixmap *pQVar3;
  undefined4 local_30 [7];

  iVar1 = QWidget::qt_metacall();
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2 == 0) {
    if (iVar1 == 0) {
      FUN_41fed2e4(this,0,0,param_4);
    }
LAB_41fed39e:
    return iVar1 + -1;
  }
  if (param_2 == 0xc) {
    if (iVar1 == 0) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_41fed39e;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pQVar3 = (QPixmap *)*param_4;
      switch(iVar1) {
      case 0:
        setStringPosition(this,(StrPosition *)pQVar3);
        break;
      case 1:
        setButtonId(this,(QString *)pQVar3);
        break;
      case 2:
        setDisplayString(this,(QString *)pQVar3);
        break;
      case 3:
        setNormalPixmap(this,pQVar3);
        break;
      case 4:
        setPressPixmap(this,pQVar3);
        break;
      case 5:
        setDisablePixmap(this,pQVar3);
      }
    }
    else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
            (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar1;
      }
      if (iVar1 < 6) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto switchD_41fed3c2_default;
  }
  pQVar3 = (QPixmap *)*param_4;
  switch(iVar1) {
  case 0:
    uVar2 = stringPosition(this);
    *(undefined4 *)pQVar3 = uVar2;
    goto switchD_41fed3c2_default;
  case 1:
    buttonId();
    goto LAB_41fed3e2;
  case 2:
    displayString();
LAB_41fed3e2:
    uVar2 = *(undefined4 *)pQVar3;
    *(undefined4 *)pQVar3 = local_30[0];
    local_30[0] = uVar2;
    QString::~QString((QString *)local_30);
    goto switchD_41fed3c2_default;
  case 3:
    normalPixmap();
    QPixmap::operator=(pQVar3,(QPixmap *)local_30);
    break;
  case 4:
    pressPixmap();
    QPixmap::operator=(pQVar3,(QPixmap *)local_30);
    break;
  case 5:
    disablePixmap();
    QPixmap::operator=(pQVar3,(QPixmap *)local_30);
    break;
  default:
    goto switchD_41fed3c2_default;
  }
  QPixmap::~QPixmap((QPixmap *)local_30);
switchD_41fed3c2_default:
  return iVar1 + -6;
}
