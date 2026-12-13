// 功能：QDBusConnectionInterface：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x411e0
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusConnectionInterface::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QDBusConnectionInterface::qt_metacall
          (QDBusConnectionInterface *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_2c [16];
  undefined1 auStack_1c [8];

  iVar1 = QDBusAbstractInterface::qt_metacall();
  if (-1 < iVar1) {
    if ((param_2 == 0) || (param_2 == 0xc)) {
      if (iVar1 < 0x11) {
        FUN_00040eb4(this,param_2,iVar1,param_4);
      }
      iVar1 = iVar1 + -0x11;
    }
    else {
      if (param_2 == 1) {
        if (iVar1 == 0) {
          uVar2 = *param_4;
          registeredServiceNames();
          FUN_00041268(uVar2,auStack_2c);
          FUN_00022f88(auStack_1c);
          FUN_00022f22(auStack_2c);
        }
      }
      else if ((((param_2 != 2) && (param_2 != 3)) && (param_2 != 4)) &&
              (((param_2 != 5 && (param_2 != 6)) && ((param_2 != 7 && (param_2 != 8)))))) {
        if (param_2 != 0xb) {
          return iVar1;
        }
        if (iVar1 == 0) {
          *(undefined4 *)*param_4 = 0xffffffff;
        }
      }
      iVar1 = iVar1 + -1;
    }
  }
  return iVar1;
}
