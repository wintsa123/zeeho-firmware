// 功能：功能未能确认；引用 0x200057d0；检查 *(char *)(bVar1 + 0x2000577c) != '\0'。
// 名称：FUN_08025910
// 地址：0x8025910
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_08025910(void)

{
  byte bVar1;

  bVar1 = 0;
  do {
    if (*(char *)(bVar1 + 0x2000577c) != '\0') {
      return false;
    }
    bVar1 = bVar1 + 1;
  } while (bVar1 < 2);
  return DAT_200057d0 == '\x01';
}
