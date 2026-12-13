// 功能：读取 modinfo。
// 名称：get_modinfo
// 地址：0xc045286c
// 组件：Linux
// 反编译器：Ghidra 12.2

char * get_modinfo(int param_1,char *param_2)

{
  char cVar1;
  char *__s1;
  char *pcVar2;
  char *pcVar3;
  size_t __n;
  char *pcVar4;
  int iVar5;

  __n = strlen(param_2);
  iVar5 = *(int *)(param_1 + 0x3c) * 0x28 + *(int *)(param_1 + 8);
  pcVar4 = *(char **)(iVar5 + 0xc);
  pcVar3 = *(char **)(iVar5 + 0x14);
  while( true ) {
    pcVar2 = pcVar3;
    __s1 = pcVar4;
    if (__s1 == (char *)0x0) {
      return (char *)0x0;
    }
    iVar5 = strncmp(__s1,param_2,__n);
    if ((iVar5 == 0) && (__s1[__n] == '=')) break;
    pcVar4 = __s1;
    while( true ) {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      if (cVar1 == '\0') break;
      if (__s1 + (int)(pcVar2 + (1 - (int)pcVar4)) < (char *)0x2) {
        return (char *)0x0;
      }
    }
    while( true ) {
      if (__s1 + (int)(pcVar2 + (1 - (int)pcVar4)) < (char *)0x2) {
        return (char *)0x0;
      }
      pcVar3 = __s1 + ((int)pcVar2 - (int)pcVar4);
      if (*pcVar4 != '\0') break;
      pcVar4 = pcVar4 + 1;
    }
  }
  return __s1 + __n + 1;
}
