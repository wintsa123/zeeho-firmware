// 功能：RTC 读闹钟接口：持 ops 互斥锁检查驱动支持闹钟后，将缓存的下一闹钟定时器到期时间通过 rtc_ktime_to_tm 转成 rtc_time，连同启用标志返回给调用者。
// 名称：rtc_read_alarm
// 地址：0xc05e9b40
// 组件：Linux
// 反编译器：Ghidra 12.2

int rtc_read_alarm(int param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;

  iVar1 = mutex_lock_interruptible(param_1 + 0x158);
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x154) == 0) {
      iVar1 = -0x13;
    }
    else if (*(int *)(*(int *)(param_1 + 0x154) + 0x14) == 0) {
      iVar1 = -0x16;
    }
    else {
      __memzero(param_2,0x28);
      *param_2 = (char)*(undefined4 *)(param_1 + 0x1f0);
      rtc_ktime_to_tm(&uStack_40,extraout_r1,*(undefined4 *)(param_1 + 0x1e0),
                      *(undefined4 *)(param_1 + 0x1e4));
      *(undefined4 *)(param_2 + 4) = uStack_40;
      *(undefined4 *)(param_2 + 8) = uStack_3c;
      *(undefined4 *)(param_2 + 0xc) = uStack_38;
      *(undefined4 *)(param_2 + 0x10) = uStack_34;
      *(undefined4 *)(param_2 + 0x14) = uStack_30;
      *(undefined4 *)(param_2 + 0x18) = uStack_2c;
      *(undefined4 *)(param_2 + 0x1c) = uStack_28;
      *(undefined4 *)(param_2 + 0x20) = uStack_24;
      *(undefined4 *)(param_2 + 0x24) = uStack_20;
    }
    mutex_unlock(param_1 + 0x158);
  }
  return iVar1;
}
