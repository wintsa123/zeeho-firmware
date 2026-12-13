// 功能：功能未能确认；实时时钟的设置路径（rtc_set_alarm），调用 rtc_valid_tm、mutex_lock_interruptible、rtc_timer_remove。
// 名称：rtc_set_alarm
// 地址：0xc05ea060
// 组件：Linux
// 反编译器：Ghidra 12.2

int rtc_set_alarm(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uStack_28;
  undefined4 uStack_24;

  if (*(int *)(param_1 + 0x154) == 0) {
    iVar1 = -0x13;
  }
  else if (*(int *)(*(int *)(param_1 + 0x154) + 0x18) == 0) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = rtc_valid_tm(param_2 + 4);
    if (iVar1 == 0) {
      iVar1 = mutex_lock_interruptible(param_1 + 0x158);
      if (iVar1 == 0) {
        if (*(int *)(param_1 + 0x1f0) != 0) {
          rtc_timer_remove(param_1,param_1 + 0x1c8);
        }
        rtc_tm_to_ktime(&uStack_28,*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                        *(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),
                        *(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x18),
                        *(undefined4 *)(param_2 + 0x1c),*(undefined4 *)(param_2 + 0x20),
                        *(undefined4 *)(param_2 + 0x24));
        *(undefined4 *)(param_1 + 0x1e8) = 0;
        *(undefined4 *)(param_1 + 0x1ec) = 0;
        *(undefined4 *)(param_1 + 0x1e0) = uStack_28;
        *(undefined4 *)(param_1 + 0x1e4) = uStack_24;
        iVar1 = 0;
        if (*param_2 != '\0') {
          iVar1 = rtc_timer_enqueue(param_1,param_1 + 0x1c8);
        }
        mutex_unlock(param_1 + 0x158);
        return iVar1;
      }
    }
  }
  return iVar1;
}
