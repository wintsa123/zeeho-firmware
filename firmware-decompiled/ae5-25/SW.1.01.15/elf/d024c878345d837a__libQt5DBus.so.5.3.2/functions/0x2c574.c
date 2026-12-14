// 功能：实现 service：处理相关业务逻辑；调用 QDBusMessage::service、FUN_00022ea8，返回处理结果。
// 名称：service
// 地址：0x2c574
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusMessage::service() const */

void QDBusMessage::service(void)

{
  undefined4 *in_r0;
  int *in_r1;

  *in_r0 = *(undefined4 *)(*in_r1 + 4);
  FUN_00022ea8();
  return;
}
