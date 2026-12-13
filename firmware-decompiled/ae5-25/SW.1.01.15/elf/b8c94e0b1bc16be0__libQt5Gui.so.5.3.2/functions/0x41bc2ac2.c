// 功能：QDoubleValidator：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x41bc2ac2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDoubleValidator::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QDoubleValidator::qt_metacall
          (QDoubleValidator *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  double *pdVar4;
  undefined4 *puVar5;

  puVar5 = param_4;
  iVar1 = QValidator::qt_metacall();
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2 == 0) {
    if (iVar1 < 4) {
      FUN_41bc2798(this,0,iVar1,param_4,puVar5);
    }
    goto switchD_41bc2b04_default;
  }
  if (param_2 == 0xc) {
LAB_41bc2aec:
    if (iVar1 < 4) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
    goto switchD_41bc2b04_default;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pdVar4 = (double *)*param_4;
      switch(iVar1) {
      case 0:
        setBottom(*pdVar4);
        break;
      case 1:
        setTop(*pdVar4);
        break;
      case 2:
        setDecimals((int)this);
        break;
      case 3:
        setNotation(this,*(undefined4 *)pdVar4);
      }
      goto switchD_41bc2b04_default;
    }
    if ((((param_2 == 3) || (param_2 == 4)) || (param_2 == 5)) ||
       (((param_2 == 6 || (param_2 == 7)) || (param_2 == 8)))) goto switchD_41bc2b04_default;
    if (param_2 != 0xb) {
      return iVar1;
    }
    goto LAB_41bc2aec;
  }
  param_4 = (undefined4 *)*param_4;
  switch(iVar1) {
  case 0:
    uVar2 = *(undefined4 *)(this + 8);
    uVar3 = *(undefined4 *)(this + 0xc);
    goto LAB_41bc2b10;
  case 1:
    uVar2 = *(undefined4 *)(this + 0x10);
    uVar3 = *(undefined4 *)(this + 0x14);
LAB_41bc2b10:
    *param_4 = uVar2;
    param_4[1] = uVar3;
    break;
  case 2:
    *param_4 = *(undefined4 *)(this + 0x18);
    break;
  case 3:
    uVar2 = notation(this);
    *param_4 = uVar2;
  }
switchD_41bc2b04_default:
  return iVar1 + -4;
}
