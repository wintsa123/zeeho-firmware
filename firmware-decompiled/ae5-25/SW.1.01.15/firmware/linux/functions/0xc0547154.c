// 功能：判断 GPIO 是否为低有效：校验描述符与芯片后返回 desc->flags 的第 6 位。
// 名称：gpiod_is_active_low
// 地址：0xc0547154
// 组件：Linux
// 反编译器：Ghidra 12.2

int * gpiod_is_active_low(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)0x0;
  if (param_1 != (int *)0x0) {
    if ((int *)0xfffff000 < param_1) {
      printk(&DAT_c0762664,"gpiod_is_active_low",param_3,param_4,param_4);
      return param_1;
    }
    iVar1 = *param_1;
    if (iVar1 == 0) {
      printk(&DAT_c0762688,"gpiod_is_active_low",param_3,param_4,param_4);
      return (int *)&DAT_ffffffea;
    }
    if (*(int *)(iVar1 + 0x184) == 0) {
      dev_warn(iVar1 + 8,"%s: backing chip is gone\n","gpiod_is_active_low");
      return (int *)0x0;
    }
    piVar2 = (int *)((param_1[1] & 0x7fU) >> 6);
  }
  return piVar2;
}
