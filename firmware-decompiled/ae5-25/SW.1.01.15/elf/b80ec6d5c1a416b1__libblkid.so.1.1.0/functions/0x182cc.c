// 功能：功能未能确认；可见复制字符串并分配存储空间的操作。
// 名称：FUN_000182cc
// 地址：0x182cc
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_000182cc(char *param_1,int param_2,int *param_3)

{
  int *__ptr;
  char *pcVar1;
  int iVar2;

  __ptr = malloc(8);
  if (__ptr != (int *)0x0) {
    if (param_2 == 0) {
      if (param_1 == (char *)0x0) goto <EXTERNAL>_free;
      pcVar1 = strdup(param_1);
    }
    else {
      pcVar1 = (char *)FUN_0001825c(param_1,param_2);
    }
    *__ptr = (int)pcVar1;
    if (pcVar1 == (char *)0x0) {
<EXTERNAL>_free:
      free(__ptr);
      return;
    }
    iVar2 = *param_3;
    *param_3 = (int)__ptr;
    __ptr[1] = iVar2;
  }
  return;
}
