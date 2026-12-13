// 功能：功能未能确认；可见对 QByteArray::split 的调用。
// 名称：country
// 地址：0x41516cf4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeZonePrivate::country() const */

undefined2 QTimeZonePrivate::country(void)

{
  int in_r0;
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [8];

  iVar3 = 0;
  puVar2 = &DAT_4164b6f4;
  do {
    FUN_415160fc(auStack_28,puVar2[2]);
    QByteArray::split((char)auStack_24);
    iVar1 = FUN_41515450(auStack_24,in_r0 + 8);
    FUN_415155e0(auStack_24);
    FUN_414d7bbc(auStack_28);
    if (iVar1 != 0) {
      return (&DAT_4164b6f6)[iVar3 * 3];
    }
    iVar3 = iVar3 + 1;
    puVar2 = puVar2 + 3;
  } while (iVar3 != 0x14f);
  return 0;
}
