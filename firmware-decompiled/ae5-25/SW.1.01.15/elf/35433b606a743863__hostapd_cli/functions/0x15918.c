// 功能：功能未能确认；可见对 putchar、strlen 的调用。
// 名称：FUN_00015918
// 地址：0x15918
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

void FUN_00015918(void)

{
  size_t sVar1;
  int iVar2;
  int iVar3;

  putchar(0xd);
  iVar3 = 0;
  while( true ) {
    iVar2 = DAT_0002a2d4 + 2;
    sVar1 = 0;
    if (DAT_0002a2d8 != (char *)0x0) {
      sVar1 = strlen(DAT_0002a2d8);
    }
    if ((int)(sVar1 + iVar2) <= iVar3) break;
    iVar3 = iVar3 + 1;
    putchar(0x20);
  }
  return;
}
