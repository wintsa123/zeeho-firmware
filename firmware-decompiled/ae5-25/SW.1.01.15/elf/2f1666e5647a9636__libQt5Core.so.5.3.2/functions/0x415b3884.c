// 功能：功能未能确认；可见对 QMetaType::convert 的调用。
// 名称：toByteArray
// 地址：0x415b3884
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::toByteArray() const */

void QVariant::toByteArray(void)

{
  undefined1 *puVar1;
  undefined4 *in_r0;
  int iVar2;
  undefined4 *in_r1;
  undefined8 uVar3;
  undefined1 *local_1c;

  if ((in_r1[2] & 0x3fffffff) == 0xc) {
    *in_r0 = *in_r1;
    FUN_414d5462();
    return;
  }
  local_1c = QArrayData::shared_null;
  if (0x3ff < (in_r1[2] & 0x3fffffff)) {
    uVar3 = FUN_415b19e4();
    iVar2 = QMetaType::convert((void *)uVar3,(int)((ulonglong)uVar3 >> 0x20),&local_1c,0xc);
    if (iVar2 != 0) goto LAB_415b38cc;
  }
  iVar2 = FUN_415b1d30(in_r1[2] & 0x3fffffff);
  (**(code **)(iVar2 + 0x18))();
LAB_415b38cc:
  puVar1 = local_1c;
  local_1c = QArrayData::shared_null;
  *in_r0 = puVar1;
  FUN_414d7bbc(&local_1c);
  return;
}
