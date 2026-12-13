// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：rtc_irq_register
// 地址：0xc05e9a64
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 rtc_irq_register(int param_1,int *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint in_cpsr;

  if ((param_2 == (int *)0x0) || (*param_2 == 0)) {
    return CONCAT44(param_2,0xffffffea);
  }
  disableIRQinterrupts();
  uVar2 = *(uint *)(param_1 + 0x1a0);
  *(uint *)(param_1 + 0x1a0) = uVar2 | 1;
  if ((int)(uVar2 << 0x1f) < 0) {
    uVar1 = 0xfffffff0;
  }
  else {
    disableIRQinterrupts();
    if (*(int *)(param_1 + 0x1b4) == 0) {
      *(int **)(param_1 + 0x1b4) = param_2;
      uVar1 = 0;
    }
    else {
      uVar1 = 0xfffffff0;
    }
    enableIRQinterrupts();
    param_2 = (int *)((uint)(byte)((uVar2 << 0x1f == 0) << 3 | ((uVar2 & 2) != 0) << 2 |
                                   ((in_cpsr >> 0x1c & 1) != 0) << 1 | (in_cpsr >> 0x1b & 1) != 0)
                     << 0x1b);
    disableIRQinterrupts();
    *(uint *)(param_1 + 0x1a0) = *(uint *)(param_1 + 0x1a0) & 0xfffffffe;
  }
  return CONCAT44(param_2,uVar1);
}
