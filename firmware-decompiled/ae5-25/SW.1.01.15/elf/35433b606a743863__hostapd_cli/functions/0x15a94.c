// 功能：功能未能确认；可见刷新流缓冲区的操作。
// 名称：FUN_00015a94
// 地址：0x15a94
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

void FUN_00015a94(void)

{
  undefined1 uVar1;
  char *pcVar2;

  pcVar2 = DAT_0002a2d8;
  if (DAT_0002a2d8 == (char *)0x0) {
    pcVar2 = "";
  }
  (&DAT_0002b37c)[DAT_0002a2d4] = 0;
  printf("\r%s> %s",pcVar2,&DAT_0002b37c);
  if (DAT_0002a364 != DAT_0002a2d4) {
    pcVar2 = DAT_0002a2d8;
    if (DAT_0002a2d8 == (char *)0x0) {
      pcVar2 = "";
    }
    uVar1 = (&DAT_0002b37c)[DAT_0002a364];
    (&DAT_0002b37c)[DAT_0002a364] = 0;
    printf("\r%s> %s",pcVar2,&DAT_0002b37c);
    (&DAT_0002b37c)[DAT_0002a364] = uVar1;
  }
  fflush(stdout);
  return;
}
