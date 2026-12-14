// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrMblkDestroy、__stack_chk_fail、CsrPmemFree，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001fab74
// 地址：0x1fab74
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001fab74(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (*(int *)(param_1 + 8) != 0) {
    CsrMblkDestroy();
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
