// 功能：按锁键处理：在非 raw 模式且按下时，按 param_2 异或当前键盘标志字节对应位（Num/Caps/Scroll 锁）。
// 名称：k_lock
// 地址：0xc055cc44
// 组件：Linux
// 反编译器：Ghidra 12.2

void k_lock(undefined4 param_1,uint param_2,int param_3)

{
  if (DAT_c084848c == '\0' && param_3 == 0) {
    *DAT_c081dc24 = *DAT_c081dc24 ^ (byte)(1 << (param_2 & 0xff));
  }
  return;
}
