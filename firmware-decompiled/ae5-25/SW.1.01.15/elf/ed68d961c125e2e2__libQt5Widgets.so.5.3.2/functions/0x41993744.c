// 功能：QCheckBox：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x41993744
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCheckBox::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QCheckBox::qt_metacall(QCheckBox *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;

  iVar2 = QAbstractButton::qt_metacall();
  if (iVar2 < 0) {
    return iVar2;
  }
  if (param_2 == 0) {
    if (iVar2 == 0) {
      stateChanged(this,*(int *)param_4[1]);
    }
    goto LAB_41993762;
  }
  if (param_2 != 0xc) {
    if (param_2 == 1) {
      if (iVar2 == 0) {
        puVar3 = (undefined1 *)*param_4;
        uVar1 = isTristate(this);
        *puVar3 = uVar1;
      }
      goto LAB_41993762;
    }
    if (param_2 == 2) {
      if (iVar2 == 0) {
        setTristate(this,*(bool *)*param_4);
      }
      goto LAB_41993762;
    }
    if ((((param_2 == 3) || (param_2 == 4)) || (param_2 == 5)) ||
       (((param_2 == 6 || (param_2 == 7)) || (param_2 == 8)))) goto LAB_41993762;
    if (param_2 != 0xb) {
      return iVar2;
    }
  }
  if (iVar2 == 0) {
    *(undefined4 *)*param_4 = 0xffffffff;
  }
LAB_41993762:
  return iVar2 + -1;
}
