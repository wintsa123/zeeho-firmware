// 功能：QIntValidator：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x41bc2a36
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIntValidator::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QIntValidator::qt_metacall(QIntValidator *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  puVar3 = param_4;
  iVar1 = QValidator::qt_metacall();
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2 == 0) {
    if (iVar1 < 2) {
      FUN_41bc28a8(this,0,iVar1,param_4,puVar3);
    }
    goto LAB_41bc2a58;
  }
  if (param_2 == 0xc) {
LAB_41bc2a60:
    if (1 < iVar1) goto LAB_41bc2a58;
    param_4 = (undefined4 *)*param_4;
    uVar2 = 0xffffffff;
  }
  else {
    if (param_2 != 1) {
      if (param_2 == 2) {
        if (iVar1 == 0) {
          setBottom(this,*(int *)*param_4);
        }
        else if (iVar1 == 1) {
          setTop(this,*(int *)*param_4);
        }
        goto LAB_41bc2a58;
      }
      if ((((param_2 == 3) || (param_2 == 4)) || (param_2 == 5)) ||
         (((param_2 == 6 || (param_2 == 7)) || (param_2 == 8)))) goto LAB_41bc2a58;
      if (param_2 != 0xb) {
        return iVar1;
      }
      goto LAB_41bc2a60;
    }
    param_4 = (undefined4 *)*param_4;
    if (iVar1 == 0) {
      uVar2 = *(undefined4 *)(this + 8);
    }
    else {
      if (iVar1 != 1) goto LAB_41bc2a58;
      uVar2 = *(undefined4 *)(this + 0xc);
    }
  }
  *param_4 = uVar2;
LAB_41bc2a58:
  return iVar1 + -2;
}
