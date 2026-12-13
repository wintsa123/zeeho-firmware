// 功能：功能未能确认；可见刷新流缓冲区的操作。
// 名称：FUN_000157c4
// 地址：0x157c4
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

void FUN_000157c4(void)

{
  char *pcVar1;
  char *pcVar2;

  pcVar1 = (char *)FUN_00015778();
  pcVar2 = "";
  if (pcVar1 != (char *)0x0) {
    pcVar2 = pcVar1;
  }
  printf("\rsearch \'%s\': %s\x1b[K",&DAT_0002a2ac,pcVar2);
  printf("\rsearch \'%s",&DAT_0002a2ac);
  fflush(stdout);
  return;
}
