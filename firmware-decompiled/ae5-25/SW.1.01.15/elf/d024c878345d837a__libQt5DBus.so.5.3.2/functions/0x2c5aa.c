// 功能：功能未能确认；函数体调用了 FUN_00022ea8。
// 名称：member
// 地址：0x2c5aa
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusMessage::member() const */

void QDBusMessage::member(void)

{
  undefined4 *in_r0;
  int *in_r1;

  if (*(int *)(*in_r1 + 0x24) == 3) {
    *in_r0 = &QArrayData::shared_null;
  }
  else {
    *in_r0 = *(undefined4 *)(*in_r1 + 0x10);
    FUN_00022ea8();
  }
  return;
}
