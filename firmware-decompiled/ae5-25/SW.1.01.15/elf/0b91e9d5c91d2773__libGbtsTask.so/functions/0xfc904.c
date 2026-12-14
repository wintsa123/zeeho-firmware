// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemAlloc、memset、memcpy、CsrPmemFree、FUN_000fc454，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000fc904
// 地址：0xfc904
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_000fc904(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  void *pvVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  if (*(int *)(param_1 + 0x50) == 0) {
    *(undefined4 *)(param_1 + 0x54) = 0;
    pvVar2 = (void *)CsrPmemAlloc(param_3);
    pvVar2 = memset(pvVar2,0,param_3);
    *(void **)(param_1 + 0x50) = pvVar2;
  }
  else {
    pvVar2 = (void *)CsrPmemAlloc(*(int *)(param_1 + 0x54) + param_3);
    pvVar2 = memset(pvVar2,0,*(int *)(param_1 + 0x54) + param_3);
    memcpy(pvVar2,*(void **)(param_1 + 0x50),*(size_t *)(param_1 + 0x54));
    CsrPmemFree(*(undefined4 *)(param_1 + 0x50));
    *(void **)(param_1 + 0x50) = pvVar2;
  }
  memcpy((void *)((int)pvVar2 + *(int *)(param_1 + 0x54)),param_2,param_3);
  iVar3 = *(int *)(param_1 + 0x54) + param_3;
  *(int *)(param_1 + 0x54) = iVar3;
  *(int *)(param_1 + 0x58) = iVar3;
  if (*(int *)(param_1 + 0x50) == 0 || iVar3 == 0) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    FUN_000fc454(param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
