// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、memcpy、CsrPmemFree、FUN_000fc1f0、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000fc9a0
// 地址：0xfc9a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_000fc9a0(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  void *__dest;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (param_3 != 0 && param_2 != (void *)0x0) {
    iVar2 = *(int *)(param_1 + 0x3c);
    if (*(uint *)(param_1 + 0x40) < param_3 + iVar2) {
      *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) + param_3;
      __dest = (void *)CsrPmemAlloc();
      memcpy(__dest,*(void **)(param_1 + 0x38),*(size_t *)(param_1 + 0x3c));
      CsrPmemFree(*(undefined4 *)(param_1 + 0x38));
      iVar2 = *(int *)(param_1 + 0x3c);
      *(void **)(param_1 + 0x38) = __dest;
    }
    else {
      __dest = *(void **)(param_1 + 0x38);
    }
    memcpy((void *)((int)__dest + iVar2),param_2,param_3);
    *(size_t *)(param_1 + 0x3c) = param_3 + *(int *)(param_1 + 0x3c);
  }
  if ((*(int *)(param_1 + 0x38) == 0) || (*(int *)(param_1 + 0x40) == 0)) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    FUN_000fc1f0(param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
