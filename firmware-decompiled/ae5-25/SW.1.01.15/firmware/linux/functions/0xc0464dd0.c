// 功能：禁用 OOM killer：持 oom_lock 设置禁用标志，并等待 OOM 受害者计数清零（可选带超时/可中断），超时或中断则恢复标志并返回错误码。
// 名称：oom_killer_disable
// 地址：0xc0464dd0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 oom_killer_disable(int param_1)

{
  int iVar1;
  undefined1 auStack_2c [24];

  iVar1 = mutex_lock_killable(&DAT_c0818758);
  if (iVar1 != 0) {
    return 0;
  }
  DAT_c08008e0 = 1;
  mutex_unlock(&DAT_c0818758);
  if (_DAT_c0842308 != 0 || param_1 != 0) {
    if (param_1 != 0 && _DAT_c0842308 != 0) {
      init_wait_entry(auStack_2c);
      iVar1 = param_1;
      while( true ) {
        param_1 = prepare_to_wait_event(&DAT_c0818798,auStack_2c,1);
        if (_DAT_c0842308 == 0 && iVar1 == 0) break;
        if (iVar1 == 0 || _DAT_c0842308 == 0) goto LAB_c0464e56;
        if (param_1 != 0) goto LAB_c0464e20;
        iVar1 = schedule_timeout();
      }
      iVar1 = 1;
LAB_c0464e56:
      param_1 = iVar1;
      finish_wait(&DAT_c0818798,auStack_2c);
    }
LAB_c0464e20:
    if (param_1 < 1) {
      DAT_c08008e0 = 0;
      return 0;
    }
  }
  return 1;
}
