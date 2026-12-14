// 功能：释放 GPIO 描述符内部占用：desc->chip 为空直接返回 0；若 desc 处于已申请状态（flags bit0），先调用 chip->free 回调（+0x14），清除标签并清除方向/申请等状态位（0x40、0x80、0x100、0x800），返回 1；未申请则返回 0。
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
