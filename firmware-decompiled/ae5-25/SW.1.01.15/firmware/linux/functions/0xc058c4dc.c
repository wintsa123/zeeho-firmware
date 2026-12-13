// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：regmap_lock_spinlock
// 地址：0xc058c4dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void regmap_lock_spinlock(int *param_1)

{
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;

  disableIRQinterrupts();
  *param_1 = (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b;
  return;
}
