// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN_000aec56、free，根据条件分支处理，返回处理结果。
// 名称：FUN_0006d2bc
// 地址：0x6d2bc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void * FUN_0006d2bc(undefined4 param_1,undefined4 param_2,size_t param_3,undefined4 param_4)

{
  void *__ptr;
  int iVar1;
  void *pvVar2;

  __ptr = malloc(param_3);
  pvVar2 = __ptr;
  if ((__ptr != (void *)0x0) &&
     (iVar1 = FUN_000aec56(param_1,param_2,__ptr,param_3,param_4), iVar1 != 0)) {
    pvVar2 = (void *)0x0;
    free(__ptr);
  }
  return pvVar2;
}
