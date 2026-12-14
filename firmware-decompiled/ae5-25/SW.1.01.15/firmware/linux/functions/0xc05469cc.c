// 功能：GPIO line event 中断线程处理：ktime_get_with_offset 取当前时间戳，读取 GPIO 电平；按 lineevent 触发标志（双边/仅上升/仅下降）判断是否产生事件及类型（1 上升沿或 2 下降沿），非目标沿返回 0；FIFO 满时丢弃，否则写入时间戳与事件 ID 并递增头指针，唤醒等待队列，返回 1 表示已处理。
// 名称：lineevent_irq_thread
// 地址：0xc05469cc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint lineevent_irq_thread(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  __memzero(&uStack_38,0x10);
  ktime_get_with_offset(&uStack_40,0);
  uStack_38 = uStack_40;
  uStack_34 = uStack_3c;
  iVar1 = gpiod_get_value_cansleep(*(undefined4 *)(param_2 + 8));
  uVar2 = *(uint *)(param_2 + 0xc);
  if ((uVar2 & 3) == 3) {
    if (iVar1 == 0) {
      uStack_30 = 2;
      goto LAB_c0546a1a;
    }
LAB_c0546a16:
    uStack_30 = 1;
  }
  else {
    if ((uVar2 & 1) == 0) {
      uVar3 = (uint)(iVar1 == 0) & uVar2 >> 1;
      uVar2 = 0;
    }
    else {
      if (iVar1 != 0) goto LAB_c0546a16;
      uVar2 = uVar2 & 2;
      uVar3 = uVar2;
    }
    if (uVar3 == 0) {
      return uVar2;
    }
    uStack_30 = 2;
  }
LAB_c0546a1a:
  uStack_28 = uStack_38;
  uStack_24 = uStack_34;
  uStack_20 = uStack_30;
  uStack_1c = uStack_2c;
  if (*(uint *)(param_2 + 0x28) < *(uint *)(param_2 + 0x20) - *(int *)(param_2 + 0x24)) {
    return 1;
  }
  iVar1 = param_2 + (*(uint *)(param_2 + 0x20) & *(uint *)(param_2 + 0x28)) * 0x10;
  *(undefined4 *)(iVar1 + 0x38) = uStack_38;
  *(undefined4 *)(iVar1 + 0x3c) = uStack_34;
  *(undefined4 *)(iVar1 + 0x40) = uStack_30;
  *(undefined4 *)(iVar1 + 0x44) = uStack_2c;
  *(int *)(param_2 + 0x20) = *(int *)(param_2 + 0x20) + 1;
  __wake_up(param_2 + 0x14,3,1);
  return 1;
}
