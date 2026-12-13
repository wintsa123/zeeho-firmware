// 功能：功能未能确认；函数体调用了 FUN_414fc2bc。
// 名称：qt_hash
// 地址：0x414fbe3a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_hash(QStringRef const&) */

uint qt_hash(QStringRef *param_1)

{
  ushort *puVar1;
  uint uVar2;
  ushort *puVar3;

  puVar1 = (ushort *)FUN_414fc2bc();
  puVar3 = puVar1 + *(int *)(param_1 + 8);
  uVar2 = 0;
  for (; puVar1 != puVar3; puVar1 = puVar1 + 1) {
    uVar2 = (uint)*puVar1 + uVar2 * 0x10;
    uVar2 = (uVar2 ^ uVar2 >> 0x17 & 0x1e0) & 0xfffffff;
  }
  return uVar2;
}
