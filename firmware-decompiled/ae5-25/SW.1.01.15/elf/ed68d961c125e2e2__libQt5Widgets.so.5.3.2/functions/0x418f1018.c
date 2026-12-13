// 功能：QPushButton：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x418f1018
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPushButton::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QPushButton::qt_metacall(QPushButton *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;

  iVar2 = QAbstractButton::qt_metacall();
  if (iVar2 < 0) {
    return iVar2;
  }
  if (param_2 == 0) {
    if (iVar2 < 2) {
      FUN_418f0e66(this,iVar2);
    }
  }
  else {
    if (param_2 != 0xc) {
      if (param_2 == 1) {
        puVar4 = (undefined1 *)*param_4;
        if (iVar2 == 1) {
          uVar1 = isDefault(this);
        }
        else if (iVar2 == 2) {
          uVar1 = isFlat(this);
        }
        else {
          if (iVar2 != 0) goto LAB_418f1066;
          uVar1 = autoDefault(this);
        }
        *puVar4 = uVar1;
      }
      else if (param_2 == 2) {
        uVar3 = *param_4;
        if (iVar2 == 1) {
          setDefault(this,*(bool *)uVar3);
        }
        else if (iVar2 == 2) {
          setFlat(this,*(bool *)uVar3);
        }
        else if (iVar2 == 0) {
          setAutoDefault(this,*(bool *)uVar3);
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
LAB_418f1066:
      return iVar2 + -3;
    }
    if (iVar2 < 2) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
  }
  return iVar2 + -2;
}
