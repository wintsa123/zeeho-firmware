// 功能：QPinchGesture：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x4188c746
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPinchGesture::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QPinchGesture::qt_metacall(QPinchGesture *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  QPointF *pQVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  undefined8 uVar5;

  iVar1 = QGesture::qt_metacall();
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pQVar2 = (QPointF *)*param_4;
      switch(iVar1) {
      case 0:
        setTotalChangeFlags(this,*(undefined4 *)pQVar2);
        break;
      case 1:
        setChangeFlags(this,*(undefined4 *)pQVar2);
        break;
      case 2:
        setTotalScaleFactor(this,*(float *)pQVar2);
        break;
      case 3:
        setLastScaleFactor(this,*(float *)pQVar2);
        break;
      case 4:
        setScaleFactor(this,*(float *)pQVar2);
        break;
      case 5:
        setTotalRotationAngle(this,*(float *)pQVar2);
        break;
      case 6:
        setLastRotationAngle(this,*(float *)pQVar2);
        break;
      case 7:
        setRotationAngle(this,*(float *)pQVar2);
        break;
      case 8:
        setStartCenterPoint(this,pQVar2);
        break;
      case 9:
        setLastCenterPoint(this,pQVar2);
        break;
      case 10:
        setCenterPoint(this,pQVar2);
      }
    }
    else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
            (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar1;
      }
      if (iVar1 < 0xb) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto switchD_4188c760_default;
  }
  puVar3 = (undefined8 *)*param_4;
  switch(iVar1) {
  case 0:
    uVar4 = totalChangeFlags(this);
    goto LAB_4188c776;
  case 1:
    uVar4 = changeFlags(this);
LAB_4188c776:
    *(undefined4 *)puVar3 = uVar4;
    goto switchD_4188c760_default;
  case 2:
    uVar4 = totalScaleFactor(this);
    break;
  case 3:
    uVar4 = lastScaleFactor(this);
    break;
  case 4:
    uVar4 = scaleFactor(this);
    break;
  case 5:
    uVar4 = totalRotationAngle(this);
    break;
  case 6:
    uVar4 = lastRotationAngle(this);
    break;
  case 7:
    uVar4 = rotationAngle(this);
    break;
  case 8:
    uVar5 = startCenterPoint(this);
    goto LAB_4188c7c0;
  case 9:
    uVar5 = lastCenterPoint(this);
    goto LAB_4188c7c0;
  case 10:
    uVar5 = centerPoint(this);
LAB_4188c7c0:
    *puVar3 = uVar5;
  default:
    goto switchD_4188c760_default;
  }
  *(undefined4 *)puVar3 = uVar4;
switchD_4188c760_default:
  return iVar1 + -0xb;
}
