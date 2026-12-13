// 功能：功能未能确认；可见对 strpbrk、strdup 的调用。
// 名称：FUN_41e1e8fc
// 地址：0x41e1e8fc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * FUN_41e1e8fc(char *param_1,undefined4 *param_2)

{
  char *pcVar1;
  char *pcVar2;

  *param_2 = 0;
  if (param_1 == (char *)0x0) {
    return "";
  }
  pcVar1 = strpbrk(param_1,":\n");
  pcVar2 = param_1;
  if (pcVar1 != (char *)0x0) {
    pcVar2 = strdup(param_1);
    *param_2 = pcVar2;
    if (pcVar2 != (char *)0x0) {
      pcVar1 = pcVar2 + ((int)pcVar1 - (int)param_1);
      do {
        *pcVar1 = ' ';
        pcVar1 = strpbrk(pcVar1 + 1,":\n");
      } while (pcVar1 != (char *)0x0);
    }
  }
  return pcVar2;
}
