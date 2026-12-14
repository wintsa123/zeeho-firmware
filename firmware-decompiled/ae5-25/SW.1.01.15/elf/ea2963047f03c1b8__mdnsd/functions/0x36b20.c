// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003cd9c、FUN_00034170、free，使用字符串 "Error: FreeExtraRR invoked with unexpected er…"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_00036b20
// 地址：0x36b20
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00036b20(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  void *__ptr;

  if (param_3 != -0x10100) {
    FUN_0003cd9c(0,"Error: FreeExtraRR invoked with unexpected error %d",param_3,param_4);
    return;
  }
  __ptr = *(void **)(param_2 + 0x44);
  if (DAT_0007ad18 != 0) {
    uVar1 = FUN_00034170(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x2f);
    FUN_0003cd9c(3,"     FreeExtraRR %s",uVar1);
  }
  if (*(void **)(param_2 + 0x24) != (void *)(param_2 + 0x278)) {
    free(*(void **)(param_2 + 0x24));
  }
  free(__ptr);
  return;
}
