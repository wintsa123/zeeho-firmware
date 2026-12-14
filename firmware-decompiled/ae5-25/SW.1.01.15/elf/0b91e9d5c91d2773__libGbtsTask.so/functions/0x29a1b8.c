// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 CsrMutexLock、__stack_chk_fail、CsrMutexUnlock，操作全局量 DAT_00485c24，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0029a1b8
// 地址：0x29a1b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0029a1b8(undefined4 *param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrMutexLock(DAT_00485c24 + 0x2304);
  *param_1 = 0;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrMutexUnlock(DAT_00485c24 + 0x2304);
  return;
}
