// 功能：功能未能确认；可见对 QMetaObject::indexOfMethod 的调用。
// 名称：FUN_00032a50
// 地址：0x32a50
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_00032a50(void)

{
  if (DAT_00058fd8 == -1) {
    DAT_00058fd8 = QMetaObject::indexOfMethod((char *)&PTR_staticMetaObject_00057b60);
  }
  return DAT_00058fd8;
}
