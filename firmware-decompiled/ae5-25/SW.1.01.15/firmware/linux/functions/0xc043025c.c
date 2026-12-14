// 功能：修改 kthread 延迟工作：关中断先取消旧挂接，再按新延迟调用 __kthread_queue_delayed_work 重新排队。
// 名称：kthread_mod_delayed_work
// 地址：0xc043025c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kthread_mod_delayed_work(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;
  int aiStack_1c [2];

  aiStack_1c[0] = (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b;
  disableIRQinterrupts();
  uVar1 = 0;
  if (*(int *)(param_2 + 0xc) != 0) {
    if ((*(int *)(param_2 + 0xc) != param_1) && (DAT_c0834710 == '\0')) {
      DAT_c0834710 = '\x01';
      warn_slowpath_null("kernel/kthread.c",0x40b);
    }
    if (*(int *)(param_2 + 0x10) != 0) {
      return 0;
    }
    uVar1 = __kthread_cancel_work(param_2,1,aiStack_1c);
  }
  __kthread_queue_delayed_work(param_1,param_2,param_3);
  return uVar1;
}
