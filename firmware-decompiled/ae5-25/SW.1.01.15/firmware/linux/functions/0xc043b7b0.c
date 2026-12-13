// 功能：功能未能确认；可见对 disableIRQinterrupts、__rwsem_mark_wake 的调用。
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
