// 功能：功能未能确认；可见对 QMetaType::convert 的调用。
// 名称：toDate
// 地址：0x415b2456
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::toDate() const */

void QVariant::toDate(void)

{
  undefined4 *in_r0;
  int iVar1;
  undefined4 *in_r1;
  undefined8 uVar2;
  undefined4 local_20;
  undefined4 uStack_1c;

  if ((in_r1[2] & 0x3fffffff) == 0xe) {
    local_20 = *in_r1;
    uStack_1c = in_r1[1];
  }
  else {
    local_20 = 0;
    uStack_1c = 0x80000000;
    if (0x3ff < (in_r1[2] & 0x3fffffff)) {
      uVar2 = FUN_415b19e4();
      iVar1 = QMetaType::convert((void *)uVar2,(int)((ulonglong)uVar2 >> 0x20),&local_20,0xe);
      if (iVar1 != 0) goto LAB_415b246a;
    }
    iVar1 = FUN_415b1d30(in_r1[2] & 0x3fffffff);
    (**(code **)(iVar1 + 0x18))();
  }
LAB_415b246a:
  *in_r0 = local_20;
  in_r0[1] = uStack_1c;
  return;
}
