// 功能：功能未能确认；终端的解锁路径（tty_ldisc_unlock），调用 ldsem_up_write。
// 名称：tty_ldisc_unlock
// 地址：0xc0557c4c
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_ldisc_unlock(int param_1,undefined4 param_2)

{
  uint in_cpsr;

  disableIRQinterrupts();
  *(uint *)(param_1 + 0x114) = *(uint *)(param_1 + 0x114) & 0xffbfffff;
  disableIRQinterrupts();
  *(uint *)(param_1 + 0x114) = *(uint *)(param_1 + 0x114) & 0xffefffff;
  ldsem_up_write(param_1 + 0x18,param_2,
                 (uint)(byte)(((int)in_cpsr < 0) << 4 | ((in_cpsr >> 0x1e & 1) != 0) << 3 |
                              ((in_cpsr >> 0x1d & 1) != 0) << 2 | ((in_cpsr >> 0x1c & 1) != 0) << 1
                             | (in_cpsr >> 0x1b & 1) != 0) << 0x1b);
  return;
}
