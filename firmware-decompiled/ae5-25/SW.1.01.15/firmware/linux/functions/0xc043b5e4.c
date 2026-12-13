// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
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
