// 功能：功能未能确认；可见对 QMetaType::convert 的调用。
// 名称：toLine
// 地址：0x415b286c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::toLine() const */

void QVariant::toLine(void)

{
  undefined4 *in_r0;
  int iVar1;
  undefined4 *in_r1;
  undefined4 *puVar2;
  undefined8 uVar3;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  if ((in_r1[2] & 0x3fffffff) == 0x17) {
    puVar2 = *(undefined4 **)*in_r1;
    local_28 = *puVar2;
    uStack_24 = puVar2[1];
    uStack_20 = puVar2[2];
    uStack_1c = puVar2[3];
  }
  else {
    uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_28 = 0;
    if (0x3ff < (in_r1[2] & 0x3fffffff)) {
      uVar3 = FUN_415b19e4();
      iVar1 = QMetaType::convert((void *)uVar3,(int)((ulonglong)uVar3 >> 0x20),&local_28,0x17);
      if (iVar1 != 0) goto LAB_415b2884;
    }
    iVar1 = FUN_415b1d30(in_r1[2] & 0x3fffffff);
    (**(code **)(iVar1 + 0x18))();
  }
LAB_415b2884:
  *in_r0 = local_28;
  in_r0[1] = uStack_24;
  in_r0[2] = uStack_20;
  in_r0[3] = uStack_1c;
  return;
}
