// 功能：功能未能确认；可见对 QVariant::toString 的调用。
// 名称：errorMessage
// 地址：0x2c616
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusMessage::errorMessage() const */

void QDBusMessage::errorMessage(void)

{
  int *in_r0;
  int *in_r1;
  int iVar1;
  int *piVar2;

  piVar2 = (int *)*in_r1;
  if (piVar2[9] == 3) {
    iVar1 = piVar2[5];
    if (*(int *)(iVar1 + 4) != 0) {
      *in_r0 = iVar1;
      FUN_00022ea8(iVar1);
      return;
    }
    if (*(int *)(*piVar2 + 0xc) != *(int *)(*piVar2 + 8)) {
      QVariant::toString();
      return;
    }
  }
  *in_r0 = (int)&QArrayData::shared_null;
  return;
}
