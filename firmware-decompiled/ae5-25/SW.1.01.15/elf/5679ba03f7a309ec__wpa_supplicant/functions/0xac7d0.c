// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strdup、strlen、strstr、strchr、FUN_00084454，使用字符串 "TLS: Unsupported Phase2 EAP method \'%s\'"，并访问全局量 LAB_000ac874，根据条件分支处理。
// 名称：FUN_000ac7d0
// 地址：0xac7d0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000ac7d0(int param_1,char *param_2,int *param_3,uint *param_4,int param_5)

{
  undefined4 *puVar1;
  void *pvVar2;
  char *__ptr;
  size_t sVar3;
  char *pcVar4;
  int iVar5;
  size_t __size;
  void *__ptr_00;
  char *__haystack;
  char *__s;
  uint local_30;
  int local_2c [2];

  local_30 = 0;
  if (param_1 != 0) {
    puVar1 = (undefined4 *)(param_1 + 0x114);
    if (param_5 == 0) {
      puVar1 = (undefined4 *)(param_1 + 0x110);
    }
    if ((char *)*puVar1 != (char *)0x0) {
      __ptr = strdup((char *)*puVar1);
      if (__ptr == (char *)0x0) {
        return 0xffffffff;
      }
      sVar3 = strlen(param_2);
      __ptr_00 = (void *)0x0;
      __haystack = __ptr;
      while ((pvVar2 = __ptr_00, *__haystack != '\0' &&
             (pcVar4 = strstr(__haystack,param_2), pcVar4 != (char *)0x0))) {
        __s = pcVar4 + sVar3;
        if ((pcVar4 == __haystack) || (pcVar4[-1] == ' ')) {
          pcVar4 = strchr(__s,0x20);
          __haystack = pcVar4;
          if (pcVar4 != (char *)0x0) {
            __haystack = pcVar4 + 1;
            *pcVar4 = '\0';
          }
          iVar5 = FUN_00084454(__s,local_2c);
          if (iVar5 == 0 && local_2c[0] == 0) {
            FUN_000204c8(5,"TLS: Unsupported Phase2 EAP method \'%s\'",__s);
LAB_000ac874:
            free(__ptr_00);
            free(__ptr);
            return 0xffffffff;
          }
          local_30 = local_30 + 1;
          if (local_30 >> 0x1d != 0) goto LAB_000ac874;
          __size = local_30 * 8;
          pvVar2 = realloc(__ptr_00,__size);
          if (pvVar2 == (void *)0x0) goto LAB_000ac874;
          *(int *)((int)pvVar2 + (__size - 8)) = local_2c[0];
          *(int *)((int)pvVar2 + (__size - 4)) = iVar5;
          if (__haystack == (char *)0x0) break;
        }
        else {
          __haystack = __s;
        }
        __ptr_00 = pvVar2;
      }
      free(__ptr);
      if (pvVar2 != (void *)0x0) goto LAB_000ac8be;
    }
  }
  pvVar2 = (void *)FUN_00084498(param_1,&local_30);
  if (pvVar2 == (void *)0x0) {
    FUN_000204c8(5,"TLS: No Phase2 EAP methods available");
    return 0xffffffff;
  }
LAB_000ac8be:
  FUN_00020888(2,"TLS: Phase2 EAP types",pvVar2,local_30 << 3);
  *param_3 = (int)pvVar2;
  *param_4 = local_30;
  return 0;
}
