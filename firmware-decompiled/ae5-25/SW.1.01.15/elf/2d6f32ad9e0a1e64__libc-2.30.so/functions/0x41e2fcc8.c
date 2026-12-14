// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41d95d3c、free、FUN_41d896a0、munmap，操作全局量 DAT_41e60994，根据条件分支处理，包含循环遍历。
// 名称：FUN_41e2fcc8
// 地址：0x41e2fcc8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e2fcc8(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *__ptr;
  int iVar2;
  uint uVar3;
  int iVar4;

  if ((undefined *)param_1[0x18] != &DAT_41e60994) {
    FUN_41d95d3c();
  }
  if (param_1[0xf] != 0) {
    iVar2 = 0;
    uVar3 = 0;
    do {
      uVar3 = uVar3 + 1;
      iVar4 = param_1[0xe] + iVar2;
      puVar1 = (undefined4 *)(param_1[0xe] + iVar2);
      iVar2 = iVar2 + 0xc;
      free((void *)*puVar1);
      __ptr = *(void **)(iVar4 + 8);
      if ((int)__ptr - 1U < 0xfffffffd || __ptr == (void *)0xfffffffe) {
        free(__ptr);
      }
      if (*(int *)(iVar4 + 4) != -1) {
        FUN_41d896a0();
      }
    } while (uVar3 < (uint)param_1[0xf]);
  }
  free((void *)param_1[0xe]);
  free((void *)param_1[4]);
  if (param_1[1] == 0) {
    free((void *)*param_1);
  }
  else {
    munmap((void *)*param_1,param_1[2]);
  }
  free(param_1);
  return;
}
