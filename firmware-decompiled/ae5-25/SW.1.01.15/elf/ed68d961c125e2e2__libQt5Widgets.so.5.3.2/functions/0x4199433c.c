// 功能：QDial：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x4199433c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDial::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall QDial::qt_metacall(QDial *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  float *pfVar3;
  undefined4 uVar4;
  undefined4 *puVar5;

  puVar5 = param_4;
  iVar2 = QAbstractSlider::qt_metacall();
  if (iVar2 < 0) {
    return iVar2;
  }
  if (param_2 == 0) {
    if (iVar2 < 2) {
      FUN_419942f4(this,0,iVar2,param_4,puVar5);
    }
LAB_4199435e:
    return iVar2 + -2;
  }
  if (param_2 == 0xc) {
    if (iVar2 < 2) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto LAB_4199435e;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pfVar3 = (float *)*param_4;
      if (iVar2 == 2) {
        setNotchTarget((double)*pfVar3);
      }
      else if (iVar2 == 3) {
        setNotchesVisible(this,*(bool *)pfVar3);
      }
      else if (iVar2 == 0) {
        setWrapping(this,*(bool *)pfVar3);
      }
    }
    else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
            (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar2;
      }
      if (iVar2 < 4) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    goto switchD_41994380_default;
  }
  param_4 = (undefined4 *)*param_4;
  switch(iVar2) {
  case 0:
    uVar1 = wrapping(this);
    goto LAB_4199438e;
  case 1:
    uVar4 = notchSize(this);
    *param_4 = uVar4;
    break;
  case 2:
    uVar4 = notchTarget(this);
    *param_4 = uVar4;
    break;
  case 3:
    uVar1 = notchesVisible(this);
LAB_4199438e:
    *(undefined1 *)param_4 = uVar1;
  }
switchD_41994380_default:
  return iVar2 + -4;
}
