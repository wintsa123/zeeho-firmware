// 功能：QGraphicsRotation：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x41976cf0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsRotation::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QGraphicsRotation::qt_metacall(QGraphicsRotation *this,int param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  QVector3D *pQVar2;
  undefined4 *puVar3;
  undefined4 extraout_s0;
  undefined4 uVar4;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 uVar5;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 uVar6;
  undefined4 extraout_s2_00;
  int *piVar7;

  piVar7 = param_4;
  iVar1 = QGraphicsTransform::qt_metacall();
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2 == 0) {
    if (iVar1 < 3) {
      FUN_419765d8(this,0,iVar1,param_4,piVar7);
    }
    goto LAB_41976d12;
  }
  if (param_2 != 0xc) {
    if (param_2 == 1) {
      puVar3 = (undefined4 *)*param_4;
      if (iVar1 == 1) {
        uVar4 = angle(this);
        *puVar3 = uVar4;
      }
      else {
        if (iVar1 == 2) {
          axis(this);
          uVar4 = extraout_s0_00;
          uVar5 = extraout_s1_00;
          uVar6 = extraout_s2_00;
        }
        else {
          if (iVar1 != 0) goto LAB_41976d12;
          origin(this);
          uVar4 = extraout_s0;
          uVar5 = extraout_s1;
          uVar6 = extraout_s2;
        }
        *puVar3 = uVar4;
        puVar3[1] = uVar5;
        puVar3[2] = uVar6;
      }
      goto LAB_41976d12;
    }
    if (param_2 == 2) {
      pQVar2 = (QVector3D *)*param_4;
      if (iVar1 == 1) {
        setAngle(this,*(float *)pQVar2);
      }
      else if (iVar1 == 2) {
        setAxis(this,pQVar2);
      }
      else if (iVar1 == 0) {
        setOrigin(this,pQVar2);
      }
      goto LAB_41976d12;
    }
    if ((((param_2 == 3) || (param_2 == 4)) || (param_2 == 5)) ||
       (((param_2 == 6 || (param_2 == 7)) || (param_2 == 8)))) goto LAB_41976d12;
    if (param_2 != 0xb) {
      return iVar1;
    }
  }
  if (iVar1 < 3) {
    *(undefined4 *)*param_4 = 0xffffffff;
  }
LAB_41976d12:
  return iVar1 + -3;
}
