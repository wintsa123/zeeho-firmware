// 功能：QGesture：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x4188c5ac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGesture::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QGesture::qt_metacall(QGesture *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined4 *puVar6;

  puVar6 = param_4;
  iVar2 = QObject::qt_metacall();
  if (iVar2 < 0) {
    return iVar2;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      if (iVar2 == 2) {
        setGestureCancelPolicy(this,*(undefined4 *)*param_4);
      }
      else if (iVar2 == 3) {
        setHotSpot(this,(QPointF *)*param_4);
      }
    }
    else if (param_2 == 3) {
      if (iVar2 == 3) {
        unsetHotSpot(this);
      }
    }
    else if ((((param_2 != 4) && (param_2 != 5)) && (param_2 != 6)) &&
            ((param_2 != 7 && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar2;
      }
      if (iVar2 < 5) {
        FUN_4188bab8(this,0xb,iVar2,param_4,puVar6);
      }
    }
    goto switchD_4188c5c6_default;
  }
  puVar4 = (undefined8 *)*param_4;
  switch(iVar2) {
  case 0:
    uVar3 = state(this);
    break;
  case 1:
    uVar3 = gestureType(this);
    break;
  case 2:
    uVar3 = gestureCancelPolicy(this);
    break;
  case 3:
    uVar5 = hotSpot(this);
    *puVar4 = uVar5;
    goto switchD_4188c5c6_default;
  case 4:
    uVar1 = hasHotSpot(this);
    *(undefined1 *)puVar4 = uVar1;
  default:
    goto switchD_4188c5c6_default;
  }
  *(undefined4 *)puVar4 = uVar3;
switchD_4188c5c6_default:
  return iVar2 + -5;
}
