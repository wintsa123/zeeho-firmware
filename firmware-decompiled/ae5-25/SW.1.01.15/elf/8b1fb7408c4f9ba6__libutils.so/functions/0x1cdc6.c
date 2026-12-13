// 功能：String16：查找 Last。
// 名称：findLast
// 地址：0x1cdc6
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String16::findLast(char16_t) const */

int android::String16::findLast(wchar16 param_1)

{
  ushort *puVar1;
  ushort *extraout_r3;
  undefined8 uVar2;

  uVar2 = FUN_0001c9ee(*(undefined4 *)(int)param_1);
  puVar1 = extraout_r3 + (int)uVar2;
  do {
    if (puVar1 <= extraout_r3) {
      return -1;
    }
    puVar1 = puVar1 + -1;
  } while ((uint)*puVar1 != (uint)((ulonglong)uVar2 >> 0x20));
  return (int)puVar1 - (int)extraout_r3 >> 1;
}
