// 功能：QPanGesture：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x4188c662
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPanGesture::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QPanGesture::qt_metacall(QPanGesture *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  QPointF *pQVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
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
        setLastOffset(this,pQVar2);
        break;
      case 1:
        setOffset(this,pQVar2);
        break;
      case 3:
        setAcceleration(this,*(float *)pQVar2);
        break;
      case 4:
        *(undefined4 *)(*(int *)(this + 4) + 0x78) = *(undefined4 *)pQVar2;
        break;
      case 5:
        *(undefined4 *)(*(int *)(this + 4) + 0x7c) = *(undefined4 *)pQVar2;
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
    goto switchD_4188c67c_default;
  }
  puVar4 = (undefined8 *)*param_4;
  switch(iVar1) {
  case 0:
    uVar5 = lastOffset(this);
    break;
  case 1:
    uVar5 = offset(this);
    break;
  case 2:
    uVar5 = delta(this);
    break;
  case 3:
    uVar3 = acceleration(this);
    *(undefined4 *)puVar4 = uVar3;
    goto switchD_4188c67c_default;
  case 4:
    uVar3 = *(undefined4 *)(*(int *)(this + 4) + 0x78);
    goto LAB_4188c6ba;
  case 5:
    uVar3 = *(undefined4 *)(*(int *)(this + 4) + 0x7c);
LAB_4188c6ba:
    *(undefined4 *)puVar4 = uVar3;
  default:
    goto switchD_4188c67c_default;
  }
  *puVar4 = uVar5;
switchD_4188c67c_default:
  return iVar1 + -6;
}
