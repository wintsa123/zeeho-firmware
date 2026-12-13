// 功能：功能未能确认；可见查找子串、计算字符串长度的操作。
// 名称：FUN_0002028a
// 地址：0x2028a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void * FUN_0002028a(char *param_1,char *param_2)

{
  char *pcVar1;
  size_t sVar2;
  char *pcVar3;
  void *__dest;

  pcVar1 = strstr(param_1,param_2);
  __dest = (void *)0x0;
  if (pcVar1 != (char *)0x0) {
    sVar2 = strlen(param_2);
    pcVar1 = pcVar1 + sVar2;
    pcVar3 = strchr(pcVar1,0x20);
    if (pcVar3 == (char *)0x0) {
      sVar2 = strlen(pcVar1);
    }
    else {
      sVar2 = (int)pcVar3 - (int)pcVar1;
    }
    __dest = malloc(sVar2 + 1);
    if (__dest != (void *)0x0) {
      memcpy(__dest,pcVar1,sVar2);
      *(undefined1 *)((int)__dest + sVar2) = 0;
    }
  }
  return __dest;
}
