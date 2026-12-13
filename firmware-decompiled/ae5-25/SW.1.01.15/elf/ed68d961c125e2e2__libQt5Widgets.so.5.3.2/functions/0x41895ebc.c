// 功能：功能未能确认；可见对 QMetaObject::cast 的调用。
// 名称：FUN_41895ebc
// 地址：0x41895ebc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41895ebc(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = QMetaObject::cast((QObject *)&QWindowContainer::staticMetaObject);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 4);
  }
  return uVar2;
}
