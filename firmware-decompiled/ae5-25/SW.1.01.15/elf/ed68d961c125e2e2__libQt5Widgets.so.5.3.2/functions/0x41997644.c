// 功能：QMouseEventTransition：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x41997644
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMouseEventTransition::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QMouseEventTransition::qt_metacall
          (QMouseEventTransition *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = QEventTransition::qt_metacall();
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2 == 1) {
    param_4 = (undefined4 *)*param_4;
    if (iVar1 == 0) {
      uVar2 = button(this);
    }
    else {
      if (iVar1 != 1) goto LAB_41997660;
      uVar2 = modifierMask(this);
    }
    *param_4 = uVar2;
  }
  else if (param_2 == 2) {
    if (iVar1 == 0) {
      setButton(this,*(undefined4 *)*param_4);
    }
    else if (iVar1 == 1) {
      setModifierMask(this,*(undefined4 *)*param_4);
    }
  }
  else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
          (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
    if (param_2 != 0xb) {
      return iVar1;
    }
    if (iVar1 < 2) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
  }
LAB_41997660:
  return iVar1 + -2;
}
