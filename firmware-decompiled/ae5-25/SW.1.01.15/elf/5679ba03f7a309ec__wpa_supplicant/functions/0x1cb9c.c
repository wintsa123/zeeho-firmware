// 功能：功能未能确认；可见比较两个字符串的操作。
// 名称：FUN_0001cb9c
// 地址：0x1cb9c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void * FUN_0001cb9c(int param_1,char *param_2)

{
  int iVar1;
  void *__ptr;
  int iVar2;

  if ((param_1 != 0) && (param_2 != (char *)0x0)) {
    iVar2 = 0;
    do {
      iVar1 = strcmp(param_2,(char *)(&DAT_000ef03c)[iVar2 * 8]);
      if (iVar1 == 0) {
        __ptr = (void *)(*(code *)(&DAT_000ef044)[iVar2 * 8])(&DAT_000ef03c + iVar2 * 8,param_1);
        if (__ptr == (void *)0x0) {
          return (void *)0x0;
        }
        iVar2 = FUN_0001fcb4();
        if (iVar2 == 0) {
          return __ptr;
        }
        FUN_000204c8(5,"Found newline in value for %s; not returning it",param_2);
        free(__ptr);
        return (void *)0x0;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x96);
  }
  return (void *)0x0;
}
