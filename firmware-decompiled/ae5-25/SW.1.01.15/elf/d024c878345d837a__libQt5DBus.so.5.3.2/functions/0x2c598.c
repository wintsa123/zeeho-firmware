// 功能：实现 interface：处理相关业务逻辑；调用 QDBusMessage::interface、FUN_00022ea8，返回处理结果。
// 名称：interface
// 地址：0x2c598
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusMessage::interface() const */

void QDBusMessage::interface(void)

{
  undefined4 *in_r0;
  int *in_r1;

  *in_r0 = *(undefined4 *)(*in_r1 + 0xc);
  FUN_00022ea8();
  return;
}
