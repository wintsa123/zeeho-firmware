// 功能：可中断的毫秒睡眠，返回被信号打断时剩余的毫秒数
// 名称：msleep_interruptible
// 地址：0xc0444624
// 组件：Linux
// 反编译器：Ghidra 12.2

void msleep_interruptible(void)

{
  int iVar1;
  undefined4 in_r3;
  undefined4 *puVar2;
  undefined4 uStack_10;

  uStack_10 = in_r3;
  iVar1 = __msecs_to_jiffies();
  if (iVar1 != -1) {
    do {
      puVar2 = *(undefined4 **)(((uint)&uStack_10 & 0xffffe000) + 0xc);
      if (*(int *)puVar2[1] << 0x1f < 0) {
        jiffies_to_msecs();
        return;
      }
      *puVar2 = 1;
      iVar1 = schedule_timeout();
    } while (iVar1 != 0);
  }
  jiffies_to_msecs(0);
  return;
}
