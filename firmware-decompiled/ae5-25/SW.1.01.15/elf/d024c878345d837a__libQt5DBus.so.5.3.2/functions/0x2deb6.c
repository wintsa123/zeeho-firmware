// 功能：功能未能确认；函数体调用了 FUN_00022ea8。
// 名称：interface
// 地址：0x2deb6
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusAbstractInterface::interface() const */

void QDBusAbstractInterface::interface(void)

{
  undefined4 *in_r0;
  int in_r1;

  *in_r0 = *(undefined4 *)(*(int *)(in_r1 + 4) + 0x50);
  FUN_00022ea8();
  return;
}
