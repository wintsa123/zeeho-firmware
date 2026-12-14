// 功能：清理代理锁等待：若任务未获得锁则 remove_waiter 移除 waiter，并 fixup_rt_mutex_waiters 修正 waiters 状态。
// 名称：rt_mutex_cleanup_proxy_lock
// 地址：0xc043b5e4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 rt_mutex_cleanup_proxy_lock(int *param_1)

{
  undefined4 uVar1;
  undefined1 auStack_88 [128];

  disableIRQinterrupts();
  if (*(uint *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc) == (param_1[2] & 0xfffffffeU)) {
    uVar1 = 0;
  }
  else {
    remove_waiter();
    uVar1 = 1;
    if (*param_1 == 0) {
      fixup_rt_mutex_waiters_part_0(param_1);
      uVar1 = 1;
    }
  }
  enableIRQinterrupts();
  return uVar1;
}
