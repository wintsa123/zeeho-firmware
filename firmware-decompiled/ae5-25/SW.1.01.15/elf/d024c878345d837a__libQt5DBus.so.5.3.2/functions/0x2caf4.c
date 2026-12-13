// 功能：QDBusMessage：设置 Arguments。
// 名称：setArguments
// 地址：0x2caf4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusMessage::setArguments(QList<QVariant> const&) */

void QDBusMessage::setArguments(QList *param_1)

{
  int *in_r1;
  int *piVar1;
  int *piVar2;
  int *local_14 [2];

  piVar2 = *(int **)param_1;
  if (*piVar2 != *in_r1) {
    local_14[0] = in_r1;
    FUN_0002d330(local_14);
    piVar1 = (int *)*piVar2;
    *piVar2 = (int)local_14[0];
    local_14[0] = piVar1;
    FUN_000242b0(local_14);
  }
  return;
}
