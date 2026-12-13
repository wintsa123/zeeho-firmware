// 功能：功能未能确认；可见关闭 IRQ 中断的操作。
// 名称：__gpiod_free
// 地址：0xc0545ca0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 __gpiod_free(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint in_cpsr;

  disableIRQinterrupts();
  iVar2 = *(int *)(*param_1 + 0x184);
  if (iVar2 == 0) {
    return 0;
  }
  uVar1 = 0;
  if ((param_1[1] & 1U) != 0) {
    if (*(int *)(iVar2 + 0x14) != 0) {
      in_cpsr = in_cpsr & 0xffffff00;
      (**(code **)(iVar2 + 0x14))(iVar2,(int)param_1 - *(int *)(*param_1 + 0x188) >> 4);
      disableIRQinterrupts();
    }
    param_1[2] = 0;
    disableIRQinterrupts();
    param_1[1] = param_1[1] & 0xffffffbf;
    disableIRQinterrupts();
    param_1[1] = param_1[1] & 0xfffffffe;
    disableIRQinterrupts();
    param_1[1] = param_1[1] & 0xffffff7f;
    disableIRQinterrupts();
    param_1[1] = param_1[1] & 0xfffffeff;
    iVar2 = (uint)(byte)(((int)in_cpsr < 0) << 4 | ((in_cpsr >> 0x1e & 1) != 0) << 3 |
                         ((in_cpsr >> 0x1d & 1) != 0) << 2 | ((in_cpsr >> 0x1c & 1) != 0) << 1 |
                        (in_cpsr >> 0x1b & 1) != 0) << 0x1b;
    disableIRQinterrupts();
    param_1[1] = param_1[1] & 0xfffff7ff;
    uVar1 = 1;
  }
  return CONCAT44(iVar2,uVar1);
}
