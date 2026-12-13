// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：rt_mutex_start_proxy_lock
// 地址：0xc043b550
// 组件：Linux
// 反编译器：Ghidra 12.2

int rt_mutex_start_proxy_lock(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  disableIRQinterrupts();
  iVar1 = try_to_take_rt_mutex(param_1,param_3,0);
  if (iVar1 != 0) {
    enableIRQinterrupts();
    return 1;
  }
  iVar1 = task_blocks_on_rt_mutex(param_1,param_2,param_3,1);
  if (iVar1 != 0) {
    if ((*(uint *)(param_1 + 8) & 0xfffffffe) == 0) {
      iVar1 = 0;
    }
    else {
      remove_waiter(param_1,param_2);
    }
  }
  enableIRQinterrupts();
  return iVar1;
}
