// 功能：按 GPIO 获取标志配置描述符属性（低有效 0x40、开漏 0x80、开源 0x100），再按 as-is 方向标志调用 gpiod_direction_input 或 gpiod_direction_output 应用方向与初值。
// 名称：gpiod_configure_flags.constprop.0
// 地址：0xc0547478
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gpiod_configure_flags_constprop_0(int param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  char in_OV;
  byte in_Q;
  uint in_cpsr;
  uint uVar3;

  uVar3 = in_cpsr;
  if ((int)(param_2 << 0x1f) < 0) {
    disableIRQinterrupts();
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 0x40;
    uVar3 = in_cpsr & 0xffffff00;
    in_Q = (in_cpsr >> 0x1b & 1) != 0;
    in_OV = (in_cpsr >> 0x1c & 1) != 0;
  }
  if ((int)(param_2 << 0x1e) < 0) {
    disableIRQinterrupts();
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 0x80;
    in_Q = (uVar3 >> 0x1b & 1) != 0;
    in_OV = (uVar3 >> 0x1c & 1) != 0;
  }
  iVar2 = param_2 << 0x1d;
  if (iVar2 < 0) {
    iVar2 = (uint)(byte)((iVar2 == 0) << 3 | 0x10U | ((param_2 & 8) != 0) << 2 | in_OV << 1 | in_Q)
            << 0x1b;
    disableIRQinterrupts();
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 0x100;
  }
  if ((param_3 & 1) == 0) {
    return 0;
  }
  if ((int)(param_3 << 0x1e) < 0) {
    uVar1 = gpiod_direction_output(param_1,param_3 & 4);
    return uVar1;
  }
  uVar1 = gpiod_direction_input(param_1,iVar2);
  return uVar1;
}
