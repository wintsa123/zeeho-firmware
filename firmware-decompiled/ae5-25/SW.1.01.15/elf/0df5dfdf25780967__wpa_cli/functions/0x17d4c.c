// 功能：功能未能确认；可见刷新流缓冲区的操作。
// 名称：FUN_00017d4c
// 地址：0x17d4c
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

void FUN_00017d4c(void)

{
  undefined1 uVar1;
  char *pcVar2;

  pcVar2 = DAT_00032344;
  if (DAT_00032344 == (char *)0x0) {
    pcVar2 = "";
  }
  (&DAT_000333e8)[DAT_00032340] = 0;
  printf("\r%s> %s",pcVar2,&DAT_000333e8);
  if (DAT_000323d0 != DAT_00032340) {
    pcVar2 = DAT_00032344;
    if (DAT_00032344 == (char *)0x0) {
      pcVar2 = "";
    }
    uVar1 = (&DAT_000333e8)[DAT_000323d0];
    (&DAT_000333e8)[DAT_000323d0] = 0;
    printf("\r%s> %s",pcVar2,&DAT_000333e8);
    (&DAT_000333e8)[DAT_000323d0] = uVar1;
  }
  fflush(stdout);
  return;
}
