// 功能：QDBusAbstractInterface：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x2ee22
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusAbstractInterface::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QDBusAbstractInterface::qt_metacall
          (QDBusAbstractInterface *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = param_4;
  iVar1 = QDBusAbstractInterfaceBase::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 == 0) {
        FUN_0002de04(*(undefined4 *)(this + 4),param_4[1],param_4[2],param_4[3],puVar2);
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 == 0) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -1;
  }
  return iVar1;
}
