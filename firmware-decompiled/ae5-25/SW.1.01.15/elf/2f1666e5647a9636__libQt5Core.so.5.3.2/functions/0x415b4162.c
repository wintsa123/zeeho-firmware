// 功能：功能未能确认；可见对 QMetaType::convert 的调用。
// 名称：toList
// 地址：0x415b4162
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::toList() const */

void QVariant::toList(void)

{
  undefined1 *puVar1;
  undefined4 *in_r0;
  int iVar2;
  int in_r1;
  undefined8 uVar3;
  undefined1 *local_1c;

  if ((*(uint *)(in_r1 + 8) & 0x3fffffff) == 9) {
    FUN_415a4cbc();
    return;
  }
  local_1c = QListData::shared_null;
  if (0x3ff < (*(uint *)(in_r1 + 8) & 0x3fffffff)) {
    uVar3 = FUN_415b19e4();
    iVar2 = QMetaType::convert((void *)uVar3,(int)((ulonglong)uVar3 >> 0x20),&local_1c,9);
    if (iVar2 != 0) goto LAB_415b41a6;
  }
  iVar2 = FUN_415b1d30(*(uint *)(in_r1 + 8) & 0x3fffffff);
  (**(code **)(iVar2 + 0x18))();
LAB_415b41a6:
  puVar1 = local_1c;
  local_1c = QListData::shared_null;
  *in_r0 = puVar1;
  FUN_4156f1da(&local_1c);
  return;
}
