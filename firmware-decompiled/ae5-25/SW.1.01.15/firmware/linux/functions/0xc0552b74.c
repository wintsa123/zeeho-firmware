// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：proc_clear_tty
// 地址：0xc0552b74
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_clear_tty(int param_1)

{
  undefined4 uVar1;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;

  disableIRQinterrupts();
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x338) + 0x120);
  *(undefined4 *)(*(int *)(param_1 + 0x338) + 0x120) = 0;
  tty_kref_put(uVar1,0,(uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) <<
                       0x1b);
  return;
}
