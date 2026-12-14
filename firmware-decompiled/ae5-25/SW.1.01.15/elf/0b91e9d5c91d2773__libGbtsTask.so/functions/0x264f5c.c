// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 timer_cancel、__stack_chk_fail、CsrPmemFree，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00264f5c
// 地址：0x264f5c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00264f5c(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined4 *)*param_1;
  timer_cancel(puVar2 + 8);
  timer_cancel(puVar2 + 9);
  *param_1 = *puVar2;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(puVar2);
  return;
}
