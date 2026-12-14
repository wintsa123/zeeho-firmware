// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 _dl_mcount_wrapper_check、free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41e2f910
// 地址：0x41e2f910
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e2f910(void *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;

  uVar5 = *(uint *)((int)param_1 + 0xc);
  iVar2 = *(int *)((int)param_1 + 8);
  if (uVar5 != 0) {
    uVar3 = 0;
    do {
      iVar4 = uVar3 * 0x3c;
      uVar3 = uVar3 + 1;
      if (((0 < *(int *)(iVar2 + iVar4 + 8)) && (*(int *)(iVar2 + iVar4) != 0)) &&
         (uVar1 = *(uint *)(iVar2 + iVar4 + 0x20), pcVar6 = (code *)(uVar1 ^ __pointer_chk_guard),
         uVar1 != __pointer_chk_guard)) {
        _dl_mcount_wrapper_check(pcVar6);
        (*pcVar6)(*(int *)((int)param_1 + 8) + iVar4);
        iVar2 = *(int *)((int)param_1 + 8);
        uVar5 = *(uint *)((int)param_1 + 0xc);
      }
    } while (uVar3 < uVar5);
  }
  if (iVar2 != 0) {
    free(*(void **)(iVar2 + 0xc));
    free(*(void **)(*(int *)((int)param_1 + 0xc) * 0x3c + *(int *)((int)param_1 + 8) + -0x2c));
    free(*(void **)((int)param_1 + 8));
  }
  free(param_1);
  return;
}
