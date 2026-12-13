// 功能：功能未能确认；可见对 strdup、strstr 的调用。
// 名称：FUN_000107e4
// 地址：0x107e4
// 组件：hfsc.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000107e4(char *param_1,ulong *param_2)

{
  char *__haystack;
  char *pcVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  char *pcVar5;
  char *__s;
  char *local_24 [2];

  __haystack = strdup(param_1);
  if (__haystack == (char *)0x0) {
    return 0xfffffff4;
  }
  pcVar1 = strstr(__haystack,"m1:");
  if (pcVar1 == (char *)0x0) {
    uVar2 = 0;
    pcVar1 = __haystack;
  }
  else {
    pcVar5 = pcVar1 + 3;
    if ((pcVar1[3] == '\0') || (pcVar1 = strchr(pcVar5,0x2c), pcVar1 == (char *)0x0))
    goto LAB_000108ae;
    *pcVar1 = '\0';
    uVar2 = strtoul(pcVar5,local_24,10);
    if (local_24[0] == pcVar5) goto LAB_000108ae;
    pcVar1 = pcVar1 + 1;
  }
  pcVar5 = strstr(pcVar1,"d:");
  if (pcVar5 == (char *)0x0) {
    uVar3 = 0;
  }
  else {
    __s = pcVar5 + 2;
    if ((pcVar5[2] == '\0') || (pcVar1 = strchr(__s,0x2c), pcVar1 == (char *)0x0))
    goto LAB_000108ae;
    *pcVar1 = '\0';
    uVar3 = strtoul(__s,local_24,10);
    if (local_24[0] == __s) goto LAB_000108ae;
    pcVar1 = pcVar1 + 1;
  }
  pcVar1 = strstr(pcVar1,"m2:");
  if (((pcVar1 != (char *)0x0) && (pcVar1[3] != '\0')) &&
     (uVar4 = strtoul(pcVar1 + 3,local_24,10), local_24[0] != pcVar1 + 3)) {
    free(__haystack);
    *param_2 = uVar2;
    param_2[1] = uVar3;
    param_2[2] = uVar4;
    return 0;
  }
LAB_000108ae:
  free(__haystack);
  return 0xffffffea;
}
