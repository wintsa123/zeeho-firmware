// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memcpy、write、__errno_location、strerror、fprintf，使用字符串 "[config_utils][E] %s(%d) write error:%s"，根据条件分支处理，包含循环遍历。
// 名称：FUN_42184ed4
// 地址：0x42184ed4
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_42184ed4(void *param_1,void *param_2,size_t param_3)

{
  FILE *param0;
  ssize_t sVar1;
  int *piVar2;
  char *param4;
  int iVar3;
  size_t __n;
  void *pvVar4;

  while( true ) {
    do {
      if ((int)param_3 < 1) {
        return;
      }
      __n = *(int *)((int)param_1 + 0x404) - (int)*(void **)((int)param_1 + 0x400);
      if ((int)param_3 <= (int)__n) {
        __n = param_3;
      }
      pvVar4 = (void *)((int)param_2 + __n);
      param_3 = param_3 - __n;
      memcpy(*(void **)((int)param_1 + 0x400),param_2,__n);
      iVar3 = *(int *)((int)param_1 + 0x400) + __n;
      *(int *)((int)param_1 + 0x400) = iVar3;
      param_2 = pvVar4;
    } while (iVar3 != *(int *)((int)param_1 + 0x404));
    sVar1 = write(*(int *)((int)param_1 + 0x408),param_1,iVar3 - (int)param_1);
    param0 = _DAT_83ffb30c;
    if (sVar1 < 0) break;
    *(void **)((int)param_1 + 0x400) = param_1;
  }
  piVar2 = __errno_location();
  param4 = strerror(*piVar2);
  fprintf(param0,"[config_utils][E] %s(%d) write error:%s","writer_write",0x188,param4);
  return;
}
