// 功能：QGraphicsDropShadowEffect：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x41997f80
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsDropShadowEffect::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QGraphicsDropShadowEffect::qt_metacall
          (QGraphicsDropShadowEffect *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  QColor *pQVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 extraout_s1;
  QGraphicsDropShadowEffect aQStack_28 [20];

  iVar1 = QGraphicsEffect::qt_metacall();
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2 == 0) {
    if (iVar1 < 10) {
      FUN_41997bc0(this,iVar1,param_4);
    }
LAB_41997fa2:
    return iVar1 + -10;
  }
  if (param_2 == 0xc) {
    if (iVar1 < 10) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_41997fa2;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pQVar2 = (QColor *)*param_4;
      switch(iVar1) {
      case 0:
        setOffset(this,(QPointF *)pQVar2);
        break;
      case 1:
        FUN_41998144(*(undefined4 *)pQVar2,this);
        break;
      case 2:
        FUN_41998162(*(undefined4 *)pQVar2,this);
        break;
      case 3:
        setBlurRadius(this,*(float *)pQVar2);
        break;
      case 4:
        setColor(this,pQVar2);
      }
    }
    else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
            (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar1;
      }
      if (iVar1 < 5) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto switchD_41997fc6_default;
  }
  pQVar2 = (QColor *)*param_4;
  switch(iVar1) {
  case 0:
    uVar4 = offset(this);
    *(undefined8 *)pQVar2 = uVar4;
    break;
  case 1:
    uVar3 = offset(this);
    goto LAB_41997fe8;
  case 2:
    offset(this);
    *(undefined4 *)pQVar2 = extraout_s1;
    break;
  case 3:
    uVar3 = blurRadius(this);
LAB_41997fe8:
    *(undefined4 *)pQVar2 = uVar3;
    break;
  case 4:
    color(aQStack_28);
    QColor::operator=(pQVar2,(QColor *)aQStack_28);
  }
switchD_41997fc6_default:
  return iVar1 + -5;
}
