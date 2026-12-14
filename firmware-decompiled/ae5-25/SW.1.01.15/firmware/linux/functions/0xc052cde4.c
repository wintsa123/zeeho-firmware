// 功能：微秒级忙等待：将微秒数换算为定时器计数后调用 __timer_delay 完成延时。
// 名称：__timer_udelay
// 地址：0xc052cde4
// 组件：Linux
// 反编译器：Ghidra 12.2

void __timer_udelay(int param_1)

{
  longlong lVar1;

  lVar1 = (ulonglong)(uint)(param_1 * 0x346dc) * (ulonglong)DAT_c078d1bc;
  __timer_delay((uint)lVar1 >> 0x1f | (int)((ulonglong)lVar1 >> 0x20) << 1);
  return;
}
