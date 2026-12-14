// 功能：把 GPIO 配置为输入：desc 为空返回 NULL；IS_ERR 返回原错误并 printk；desc->chip 为空打印错误返回 -EINVAL；芯片已移除 dev_warn 后返回 0；芯片缺少必要回调（+0x24 或 +0x1c 为空）时 printk 并返回 -EIO；否则调用 chip->direction_input 回调（+0x1c），成功后清除 desc 的 IS_OUT 标志位（bit1）。
// 名称：gpiod_direction_input
// 地址：0xc0546118
// 组件：Linux
// 反编译器：Ghidra 12.2

int * gpiod_direction_input(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined2 *puVar3;
  int iVar4;

  piVar2 = (int *)0x0;
  if (param_1 != (int *)0x0) {
    if ((int *)0xfffff000 < param_1) {
      printk(&DAT_c0762664,"gpiod_direction_input",param_3,param_4,param_4);
      return param_1;
    }
    iVar1 = *param_1;
    if (iVar1 == 0) {
      printk(&DAT_c0762688,"gpiod_direction_input",param_3,param_4,param_4);
      return (int *)&DAT_ffffffea;
    }
    iVar4 = *(int *)(iVar1 + 0x184);
    if (iVar4 == 0) {
      dev_warn(iVar1 + 8,"%s: backing chip is gone\n","gpiod_direction_input");
      return (int *)0x0;
    }
    if ((*(int *)(iVar4 + 0x24) == 0) || (*(code **)(iVar4 + 0x1c) == (code *)0x0)) {
      puVar3 = (undefined2 *)param_1[2];
      if (puVar3 == (undefined2 *)0x0) {
        puVar3 = &DAT_c0748b44;
      }
      printk(&DAT_c07626c4,*(int *)(iVar1 + 0x18c) + ((int)param_1 - *(int *)(iVar1 + 0x188) >> 4),
             puVar3,"gpiod_direction_input",param_4);
      return (int *)0xfffffffb;
    }
    piVar2 = (int *)(**(code **)(iVar4 + 0x1c))(iVar4,(int)param_1 - *(int *)(iVar1 + 0x188) >> 4);
    if (piVar2 == (int *)0x0) {
      disableIRQinterrupts();
      param_1[1] = param_1[1] & 0xfffffffd;
    }
  }
  return piVar2;
}
