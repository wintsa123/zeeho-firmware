// 功能：初始化已存在的闹钟：校验传入闹钟时间并读取当前时间，持 ops 互斥锁把闹钟转为 ktime 后保存到 aie_timer；若闹钟已启用且时间在未来，则将其加入 timerqueue（不写硬件）。
// 名称：rtc_initialize_alarm
// 地址：0xc05ea10c
// 组件：Linux
// 反编译器：Ghidra 12.2

int rtc_initialize_alarm(int param_1,char *param_2)

{
  int iVar1;
  bool bVar2;
  uint uStack_50;
  int iStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  iVar1 = rtc_valid_tm(param_2 + 4);
  if (iVar1 == 0) {
    iVar1 = rtc_read_time(param_1,&uStack_44);
    if (iVar1 == 0) {
      iVar1 = mutex_lock_interruptible(param_1 + 0x158);
      if (iVar1 == 0) {
        rtc_tm_to_ktime(&uStack_50,*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                        *(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),
                        *(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x18),
                        *(undefined4 *)(param_2 + 0x1c),*(undefined4 *)(param_2 + 0x20),
                        *(undefined4 *)(param_2 + 0x24));
        *(undefined4 *)(param_1 + 0x1e8) = 0;
        *(undefined4 *)(param_1 + 0x1ec) = 0;
        *(uint *)(param_1 + 0x1e0) = uStack_50;
        *(int *)(param_1 + 0x1e4) = iStack_4c;
        if (*param_2 != '\0') {
          rtc_tm_to_ktime(&uStack_50,uStack_44,uStack_40,uStack_3c,uStack_38,uStack_34,uStack_30,
                          uStack_2c,uStack_28,uStack_24);
          iVar1 = *(int *)(param_1 + 0x1e4);
          bVar2 = uStack_50 < *(uint *)(param_1 + 0x1e0);
          if ((int)((iStack_4c - iVar1) - (uint)bVar2) < 0 !=
              (SBORROW4(iStack_4c,iVar1) != SBORROW4(iStack_4c - iVar1,(uint)bVar2))) {
            *(undefined4 *)(param_1 + 0x1f0) = 1;
            timerqueue_add(param_1 + 0x1c0,param_1 + 0x1d0);
          }
        }
        mutex_unlock(param_1 + 0x158);
        return 0;
      }
    }
  }
  return iVar1;
}
