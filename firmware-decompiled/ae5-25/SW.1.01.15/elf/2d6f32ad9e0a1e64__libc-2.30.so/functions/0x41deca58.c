// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41dec654、free、FUN_41dec9f4，操作全局量 DAT_41e3fad4，根据条件分支处理，包含循环遍历。
// 名称：FUN_41deca58
// 地址：0x41deca58
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41deca58(int *param_1)

{
  int iVar1;
  void *__ptr;
  int iVar2;
  uint uVar3;
  int *piVar4;

  iVar1 = *param_1;
  if ((iVar1 != 0) && (param_1[2] != 0)) {
    uVar3 = 0;
    while( true ) {
      iVar2 = uVar3 * 8;
      uVar3 = uVar3 + 1;
      FUN_41dec654(iVar1 + iVar2);
      if ((uint)param_1[2] <= uVar3) break;
      iVar1 = *param_1;
    }
  }
  iVar1 = 0;
  free((void *)param_1[3]);
  uVar3 = 0;
  if (param_1[2] != 0) {
    do {
      uVar3 = uVar3 + 1;
      if (param_1[6] != 0) {
        free(*(void **)(param_1[6] + iVar1 + 8));
      }
      if (param_1[7] != 0) {
        free(*(void **)(param_1[7] + iVar1 + 8));
      }
      iVar2 = param_1[5] + iVar1;
      iVar1 = iVar1 + 0xc;
      if (param_1[5] != 0) {
        free(*(void **)(iVar2 + 8));
      }
    } while (uVar3 < (uint)param_1[2]);
  }
  uVar3 = 0;
  free((void *)param_1[5]);
  free((void *)param_1[6]);
  free((void *)param_1[7]);
  free((void *)*param_1);
  iVar1 = param_1[8];
  __ptr = (void *)0x0;
  if (iVar1 != 0) {
    while( true ) {
      piVar4 = (int *)(iVar1 + uVar3 * 0xc);
      if (0 < *(int *)(iVar1 + uVar3 * 0xc)) {
        iVar1 = 0;
        do {
          iVar2 = iVar1 * 4;
          iVar1 = iVar1 + 1;
          FUN_41dec9f4(*(undefined4 *)(piVar4[2] + iVar2));
        } while (iVar1 < *piVar4);
      }
      uVar3 = uVar3 + 1;
      free((void *)piVar4[2]);
      if ((uint)param_1[0x11] < uVar3) break;
      iVar1 = param_1[8];
    }
    __ptr = (void *)param_1[8];
  }
  free(__ptr);
  if ((undefined *)param_1[0xf] != &DAT_41e3fad4) {
    free((undefined *)param_1[0xf]);
  }
  free((void *)param_1[0x21]);
  free(param_1);
  return;
}
