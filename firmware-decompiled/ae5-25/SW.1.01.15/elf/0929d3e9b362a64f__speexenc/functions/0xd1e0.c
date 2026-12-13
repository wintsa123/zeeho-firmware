// 功能：功能未能确认；可见计算字符串长度、分配清零的内存的操作。
// 名称：FUN_0000d1e0
// 地址：0xd1e0
// 组件：speexenc
// 反编译器：Ghidra 12.2

undefined4 FUN_0000d1e0(int param_1,char *param_2,char *param_3)

{
  size_t sVar1;
  size_t sVar2;
  void *pvVar3;
  size_t __nmemb;

  sVar1 = strlen(param_2);
  sVar2 = strlen(param_3);
  __nmemb = sVar1 + sVar2 + 4;
  if (*(int *)(param_1 + 0x28) == 0) {
    pvVar3 = calloc(__nmemb,1);
    *(void **)(param_1 + 0x28) = pvVar3;
  }
  else {
    pvVar3 = realloc(*(void **)(param_1 + 0x28),*(int *)(param_1 + 0x2c) + __nmemb);
    *(void **)(param_1 + 0x28) = pvVar3;
  }
  snprintf((char *)(*(int *)(param_1 + 0x28) + *(int *)(param_1 + 0x2c)),sVar1 + sVar2 + 5,
           "%s: %s\r\n",param_2,param_3);
  *(size_t *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + __nmemb;
  return 0;
}
