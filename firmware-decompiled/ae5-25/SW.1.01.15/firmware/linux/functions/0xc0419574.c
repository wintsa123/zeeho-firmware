// 功能：功能未能确认；可见对 printk、disableIRQinterrupts 的调用。
// 名称：sp_tset_lock
// 地址：0xc0419574
// 组件：Linux
// 反编译器：Ghidra 12.2

int sp_tset_lock(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte in_Q;

  if (0x1f < param_1) {
    printk(&DAT_c074b900,param_1,param_3,param_4,param_4);
    return -1;
  }
  disableIRQinterrupts();
  do {
  } while (*(int *)(param_1 * 4 + -0xf7ffa80) == 0);
  return (uint)(byte)(((int)(param_1 - 0x1f) < 0) << 4 | (param_1 == 0x1f) << 3 |
                      (0x1e < param_1) << 2 | SBORROW4(param_1,0x1f) << 1 | in_Q) << 0x1b;
}
