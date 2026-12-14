// 功能：可睡眠地读取 GPIO 电平：desc 为空返回 0；IS_ERR 返回原错误并 printk；desc->chip 为空打印返回 -EINVAL；芯片已移除 dev_warn 返回 0；无 get 回调(+0x24) 返回 -EIO；调用回调读取后按 active-low 标志(bit6) 归一化为 0/1（置位时取反）。
// 名称：gpiod_get_value_cansleep
// 地址：0xc05462d4
// 组件：Linux
// 反编译器：Ghidra 12.2

int * gpiod_get_value_cansleep
                (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)0x0;
  if (param_1 != (int *)0x0) {
    if ((int *)0xfffff000 < param_1) {
      printk(&DAT_c0762664,"gpiod_get_value_cansleep",param_3,param_4,param_4);
      return param_1;
    }
    iVar1 = *param_1;
    if (iVar1 == 0) {
      printk(&DAT_c0762688,"gpiod_get_value_cansleep",param_3,param_4,param_4);
      return (int *)&DAT_ffffffea;
    }
    iVar3 = *(int *)(iVar1 + 0x184);
    if (iVar3 == 0) {
      dev_warn(iVar1 + 8,"%s: backing chip is gone\n","gpiod_get_value_cansleep");
      return (int *)0x0;
    }
    if (*(code **)(iVar3 + 0x24) == (code *)0x0) {
      return (int *)0xfffffffb;
    }
    piVar2 = (int *)(**(code **)(iVar3 + 0x24))(iVar3,(int)param_1 - *(int *)(iVar1 + 0x188) >> 4);
    if (-1 < (int)piVar2) {
      if (-1 < param_1[1] << 0x19) {
        return (int *)(uint)(piVar2 != (int *)0x0);
      }
      piVar2 = (int *)(uint)(piVar2 == (int *)0x0);
    }
  }
  return piVar2;
}
