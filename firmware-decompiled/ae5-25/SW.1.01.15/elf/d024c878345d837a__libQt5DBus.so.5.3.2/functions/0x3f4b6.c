// 功能：QDBusPendingCall：判断是否为 Finished。
// 名称：isFinished
// 地址：0x3f4b6
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusPendingCall::isFinished() const */

bool QDBusPendingCall::isFinished(void)

{
  int *in_r0;
  int iVar1;
  bool bVar2;
  undefined1 auStack_14 [8];

  if (*in_r0 == 0) {
    bVar2 = true;
  }
  else {
    FUN_00022e74(auStack_14,*in_r0 + 0x1c);
    iVar1 = QDBusMessage::type((QDBusMessage *)(*in_r0 + 0x28));
    bVar2 = iVar1 != 0;
    FUN_0003f444(auStack_14);
  }
  return bVar2;
}
