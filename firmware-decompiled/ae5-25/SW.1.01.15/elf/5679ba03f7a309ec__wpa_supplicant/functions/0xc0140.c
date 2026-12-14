// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000252ba、strncmp、strchr、strcmp、FUN_000204c8，使用字符串 "@android:"，并访问全局量 LAB_000c01bc，根据条件分支处理。
// 名称：FUN_000c0140
// 地址：0xc0140
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int * FUN_000c0140(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *__ptr;
  char *pcVar1;
  int iVar2;
  int *piVar3;
  char *__s1;
  char *__s2;

  __ptr = (int *)FUN_000252ba(0x20);
  if (__ptr == (int *)0x0) {
    return (int *)0x0;
  }
  __ptr[2] = (int)(__ptr + 2);
  __ptr[3] = (int)(__ptr + 2);
  __ptr[5] = (int)(__ptr + 5);
  __ptr[6] = (int)(__ptr + 5);
  __ptr[1] = -1;
  iVar2 = param_1[0x33];
  *__ptr = (int)param_1;
  __s2 = *(char **)(iVar2 + 0x20);
  if (__s2 == (char *)0x0) {
    return __ptr;
  }
  __s1 = *(char **)(*param_1 + 0x1c);
  if (__s1 != (char *)0x0) {
    if (*__s1 == '/') {
      pcVar1 = __s1;
    }
    else {
      iVar2 = strncmp(__s1,"@android:",9);
      if (((iVar2 != 0) && (iVar2 = strncmp(__s1,"@abstract:",10), iVar2 != 0)) ||
         (pcVar1 = strchr(__s1,0x5f), pcVar1 == (char *)0x0)) goto LAB_000c01bc;
      pcVar1 = pcVar1 + 1;
    }
    iVar2 = strcmp(pcVar1,__s2);
    if (iVar2 == 0) {
      FUN_000204c8(5,
                   "global ctrl interface %s matches ctrl interface %s - do not open per-interface ctrl interface"
                   ,__s1,__s2,param_4);
      return __ptr;
    }
  }
LAB_000c01bc:
  iVar2 = FUN_000bf634(param_1,__ptr);
  piVar3 = __ptr;
  if (iVar2 < 0) {
    piVar3 = (int *)0x0;
    free(__ptr);
  }
  return piVar3;
}
