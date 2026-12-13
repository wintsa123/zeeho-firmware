// 功能：功能未能确认；函数体调用了 FUN_00022ea8。
// 名称：path
// 地址：0x2c586
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusMessage::path() const */

void QDBusMessage::path(void)

{
  undefined4 *in_r0;
  int *in_r1;

  *in_r0 = *(undefined4 *)(*in_r1 + 8);
  FUN_00022ea8();
  return;
}
