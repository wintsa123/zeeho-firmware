// 功能：QLayout：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x41992210
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayout::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QLayout::qt_metacall(QLayout *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;

  iVar1 = QObject::qt_metacall();
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2 == 1) {
    param_4 = (undefined4 *)*param_4;
    if (iVar1 == 1) {
      uVar2 = spacing(this);
    }
    else if (iVar1 == 2) {
      uVar2 = sizeConstraint(this);
    }
    else {
      if (iVar1 != 0) goto LAB_41992238;
      uVar2 = margin();
    }
    *param_4 = uVar2;
  }
  else if (param_2 == 2) {
    piVar3 = (int *)*param_4;
    if (iVar1 == 1) {
      setSpacing(this,*piVar3);
    }
    else if (iVar1 == 2) {
      setSizeConstraint(this,*piVar3);
    }
    else if (iVar1 == 0) {
      setMargin(this,*piVar3);
    }
  }
  else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
          (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
    if (param_2 != 0xb) {
      return iVar1;
    }
    if (iVar1 < 3) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
  }
LAB_41992238:
  return iVar1 + -3;
}
