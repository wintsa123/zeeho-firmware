// 功能：实现 CsrBtCmDmLockQueueex：执行同步、等待或加解锁操作；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmLockQueueex
// 地址：0x1adf60
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmLockQueueex(undefined4 *param_1)

{
  int iVar1;

  *(undefined1 *)((int)param_1 + 0x13) = 1;
  iVar1 = __stack_chk_guard;
  *(undefined2 *)((int)param_1 + 0x16) = *(undefined2 *)*param_1;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
