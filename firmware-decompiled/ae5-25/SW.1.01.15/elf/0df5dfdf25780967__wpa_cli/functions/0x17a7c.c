// 功能：功能未能确认；可见刷新流缓冲区的操作。
// 名称：FUN_00017a7c
// 地址：0x17a7c
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

void FUN_00017a7c(void)

{
  char *pcVar1;
  char *pcVar2;

  pcVar1 = (char *)FUN_00017a30();
  pcVar2 = "";
  if (pcVar1 != (char *)0x0) {
    pcVar2 = pcVar1;
  }
  printf("\rsearch \'%s\': %s\x1b[K",&DAT_00032318,pcVar2);
  printf("\rsearch \'%s",&DAT_00032318);
  fflush(stdout);
  return;
}
