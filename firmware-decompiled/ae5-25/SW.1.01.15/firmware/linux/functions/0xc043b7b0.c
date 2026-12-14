// 功能：写锁降级后的唤醒：调用 __rwsem_mark_wake 准备唤醒等待的读者，并按需执行 wake_up_q。
// 名称：rwsem_downgrade_wake
// 地址：0xc043b7b0
// 组件：Linux
// 反编译器：Ghidra 12.2

int rwsem_downgrade_wake(int param_1)

{
  undefined4 *puVar1;
  undefined4 uStack_18;
  undefined1 *puStack_14;

  puStack_14 = (undefined1 *)&uStack_18;
  uStack_18 = 1;
  disableIRQinterrupts();
  puVar1 = &uStack_18;
  if ((int *)(param_1 + 4) != *(int **)(param_1 + 4)) {
    __rwsem_mark_wake(param_1,2,&uStack_18);
    puVar1 = (undefined4 *)puStack_14;
  }
  puStack_14 = (undefined1 *)puVar1;
  wake_up_q(&uStack_18);
  return param_1;
}
