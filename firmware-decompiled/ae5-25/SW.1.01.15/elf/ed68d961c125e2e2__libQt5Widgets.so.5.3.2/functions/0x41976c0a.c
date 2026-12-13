// 功能：QGraphicsScale：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x41976c0a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScale::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QGraphicsScale::qt_metacall(QGraphicsScale *this,int param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  QVector3D *pQVar2;
  undefined4 *puVar3;
  undefined4 extraout_s0;
  undefined4 uVar4;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  int *piVar5;

  piVar5 = param_4;
  iVar1 = QGraphicsTransform::qt_metacall();
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2 == 0) {
    if (iVar1 < 5) {
      FUN_4197651c(this,0,iVar1,param_4,piVar5);
    }
LAB_41976c2c:
    return iVar1 + -5;
  }
  if (param_2 == 0xc) {
    if (iVar1 < 5) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_41976c2c;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pQVar2 = (QVector3D *)*param_4;
      switch(iVar1) {
      case 0:
        setOrigin(this,pQVar2);
        break;
      case 1:
        setXScale(this,*(float *)pQVar2);
        break;
      case 2:
        setYScale(this,*(float *)pQVar2);
        break;
      case 3:
        setZScale(this,*(float *)pQVar2);
      }
    }
    else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
            (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar1;
      }
      if (iVar1 < 4) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto switchD_41976c4e_default;
  }
  puVar3 = (undefined4 *)*param_4;
  switch(iVar1) {
  case 0:
    origin(this);
    *puVar3 = extraout_s0;
    puVar3[1] = extraout_s1;
    puVar3[2] = extraout_s2;
    goto switchD_41976c4e_default;
  case 1:
    uVar4 = xScale(this);
    break;
  case 2:
    uVar4 = yScale(this);
    break;
  case 3:
    uVar4 = zScale(this);
    break;
  default:
    goto switchD_41976c4e_default;
  }
  *puVar3 = uVar4;
switchD_41976c4e_default:
  return iVar1 + -4;
}
