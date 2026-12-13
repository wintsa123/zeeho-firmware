// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：FUN_0006c530
// 地址：0x6c530
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void * FUN_0006c530(char *param_1,size_t *param_2)

{
  size_t sVar1;
  void *__ptr;
  int iVar2;

  if ((param_1 != (char *)0x0) && (sVar1 = strlen(param_1), (sVar1 & 1) == 0)) {
    sVar1 = (int)sVar1 >> 1;
    *param_2 = sVar1;
    __ptr = malloc(sVar1);
    if (__ptr != (void *)0x0) {
      iVar2 = FUN_0001f8f2(param_1,__ptr,sVar1);
      if (iVar2 == 0) {
        return __ptr;
      }
      free(__ptr);
      return (void *)0x0;
    }
  }
  return (void *)0x0;
}
