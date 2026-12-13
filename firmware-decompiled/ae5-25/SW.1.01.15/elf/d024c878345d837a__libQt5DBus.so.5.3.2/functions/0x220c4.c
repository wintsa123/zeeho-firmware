// 功能：功能未能确认；函数体调用了 FUN_00022ea8。
// 名称：baseService
// 地址：0x220c4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusConnection::baseService() const */

void QDBusConnection::baseService(void)

{
  undefined4 *in_r0;
  int *in_r1;

  if (*in_r1 == 0) {
    *in_r0 = &QArrayData::shared_null;
  }
  else {
    *in_r0 = *(undefined4 *)(*in_r1 + 0x14);
    FUN_00022ea8();
  }
  return;
}
