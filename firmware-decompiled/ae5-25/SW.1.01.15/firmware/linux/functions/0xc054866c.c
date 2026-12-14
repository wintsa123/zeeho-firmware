// 功能：读取 GPIO 输入电平：pin<=0x7f 时关中断并执行 DSB，取 regs[0xd8+(pin>>5)] 的 (1<<(pin&31)) 位，结果写 *param_2 并返回 0；调试开关开启时 printk 打印寄存器值；越界返回 -EINVAL。
// 名称：gpio_in
// 地址：0xc054866c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 gpio_in(uint param_1,uint *param_2)

{
  undefined4 *puVar1;
  int iVar2;

  if (0x7f < param_1) {
    return 0xffffffea;
  }
  disableIRQinterrupts();
  iVar2 = ((param_1 >> 5) + 0xd8) * 4;
  DataSynchronizationBarrier(0xf);
  *param_2 = (uint)((1 << (param_1 & 0x1f) & *(uint *)(_DAT_c0848138 + iVar2)) != 0);
  if (_DAT_c084813c != 0) {
    puVar1 = (undefined4 *)(_DAT_c0848138 + iVar2);
    DataSynchronizationBarrier(0xf);
    printk(&DAT_c0762ba0,"gpio_in",puVar1,*puVar1,param_1 >> 5);
  }
  return 0;
}
