// 功能：功能未能确认；可见对 __msecs_to_jiffies、schedule_timeout 的调用。
// 名称：msleep
// 地址：0xc0444600
// 组件：Linux
// 反编译器：Ghidra 12.2

void msleep(void)

{
  int iVar1;
  undefined4 in_r3;
  undefined4 uStack_10;

  uStack_10 = in_r3;
  iVar1 = __msecs_to_jiffies();
  if (iVar1 != -1) {
    do {
      **(undefined4 **)(((uint)&uStack_10 & 0xffffe000) + 0xc) = 2;
      iVar1 = schedule_timeout();
    } while (iVar1 != 0);
  }
  return;
}
