// 功能：QActionGroup：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x4186e778
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QActionGroup::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QActionGroup::qt_metacall(QActionGroup *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;

  puVar5 = param_4;
  iVar2 = QObject::qt_metacall();
  if (iVar2 < 0) {
    return iVar2;
  }
  if ((param_2 == 0) || (param_2 == 0xc)) {
    if (iVar2 < 9) {
      FUN_4186e670(this,param_2,iVar2,param_4,puVar5);
    }
    return iVar2 + -9;
  }
  if (param_2 == 1) {
    puVar4 = (undefined1 *)*param_4;
    if (iVar2 == 1) {
      uVar1 = isEnabled(this);
    }
    else if (iVar2 == 2) {
      uVar1 = isVisible(this);
    }
    else {
      if (iVar2 != 0) goto LAB_4186e7bc;
      uVar1 = isExclusive(this);
    }
    *puVar4 = uVar1;
  }
  else if (param_2 == 2) {
    uVar3 = *param_4;
    if (iVar2 == 1) {
      setEnabled(this,*(bool *)uVar3);
    }
    else if (iVar2 == 2) {
      setVisible(this,*(bool *)uVar3);
    }
    else if (iVar2 == 0) {
      setExclusive(this,*(bool *)uVar3);
    }
  }
  else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
          (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
    if (param_2 != 0xb) {
      return iVar2;
    }
    if (iVar2 < 3) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
  }
LAB_4186e7bc:
  return iVar2 + -3;
}
