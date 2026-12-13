// 功能：功能未能确认；实时时钟的更新路径（rtc_update_irq_enable），调用 mutex_lock_interruptible、mutex_unlock、rtc_timer_remove。
// 名称：rtc_update_irq_enable
// 地址：0xc05e9fb8
// 组件：Linux
// 反编译器：Ghidra 12.2

int rtc_update_irq_enable(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uStack_48;
  int iStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iVar2 = param_1 + 0x158;
  iVar1 = mutex_lock_interruptible(iVar2);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = 0;
  if (*(int *)(param_1 + 0x220) != param_2) {
    if (*(int *)(param_1 + 0x26c) != 0) {
      mutex_unlock(iVar2);
      return -0x16;
    }
    if (param_2 == 0) {
      rtc_timer_remove(param_1,param_1 + 0x1f8);
      mutex_unlock(iVar2);
      return 0;
    }
    __rtc_read_time(param_1,&uStack_3c);
    rtc_tm_to_ktime(&uStack_48,uStack_3c,uStack_38,uStack_34,uStack_30,uStack_2c,uStack_28,uStack_24
                    ,uStack_20,uStack_1c);
    *(undefined4 *)(param_1 + 0x21c) = 0;
    *(uint *)(param_1 + 0x210) = uStack_48 + 1000000000;
    *(uint *)(param_1 + 0x214) = iStack_44 + (uint)(0xc46535ff < uStack_48);
    *(undefined4 *)(param_1 + 0x218) = 1000000000;
    iVar1 = rtc_timer_enqueue(param_1,param_1 + 0x1f8);
  }
  mutex_unlock(iVar2);
  return iVar1;
}
