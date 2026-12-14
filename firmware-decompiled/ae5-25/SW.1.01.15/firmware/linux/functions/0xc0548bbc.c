// 功能：检查 GPIO first 标志位：pin<=0x7f 时关中断读取 regs[0xcb9+(pin>>5)] 的 (pin&31) 位，置位返回 0、清零返回 -EINVAL；pin 越界返回 -EINVAL。
// 名称：gpio_check_first
// 地址：0xc0548bbc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 gpio_check_first(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;
  byte in_Q;

  if (0x7f < param_1) {
    return CONCAT44(param_2,0xffffffea);
  }
  disableIRQinterrupts();
  DataSynchronizationBarrier(0xf);
  if ((1 << (param_1 & 0x1f) & *(uint *)(_DAT_c0848138 + ((param_1 >> 5) + 0xcb9) * 4)) == 0) {
    uVar1 = 0xffffffea;
  }
  else {
    uVar1 = 0;
  }
  return CONCAT44((uint)(byte)(((int)(param_1 - 0x7f) < 0) << 4 | (param_1 == 0x7f) << 3 |
                               (0x7e < param_1) << 2 | SBORROW4(param_1,0x7f) << 1 | in_Q) << 0x1b,
                  uVar1);
}
