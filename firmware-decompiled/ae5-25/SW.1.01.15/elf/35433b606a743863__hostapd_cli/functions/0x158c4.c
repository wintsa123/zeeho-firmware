// 功能：功能未能确认；可见对 fopen、fgets 的调用。
// 名称：FUN_000158c4
// 地址：0x158c4
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

void FUN_000158c4(char *param_1)

{
  char cVar1;
  FILE *__stream;
  char *pcVar2;
  char *pcVar3;
  char local_1010 [4100];

  __stream = fopen(param_1,"r");
  if (__stream != (FILE *)0x0) {
    while (pcVar2 = fgets(local_1010,0x1000,__stream), pcVar2 != (char *)0x0) {
      pcVar2 = local_1010;
      do {
        pcVar3 = pcVar2;
        cVar1 = *pcVar3;
        if (cVar1 == '\0') goto LAB_000158fc;
      } while ((cVar1 != '\r') && (pcVar2 = pcVar3 + 1, cVar1 != '\n'));
      *pcVar3 = '\0';
LAB_000158fc:
      FUN_0001582c(local_1010);
    }
    fclose(__stream);
  }
  return;
}
