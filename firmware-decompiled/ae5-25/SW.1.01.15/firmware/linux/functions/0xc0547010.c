// 功能：把 GPIO 设为原始输出（带合法性检查的包装）：desc 为空返回 NULL；IS_ERR 返回原错误并 printk；desc->chip 为空打印并返回 -EINVAL；芯片已移除 dev_warn 后返回 0；否则调用 _gpiod_direction_output_raw(desc, value) 并返回其结果。
// 名称：gpiod_direction_output_raw
// 地址：0xc0547010
// 组件：Linux
// 反编译器：Ghidra 12.2

int * gpiod_direction_output_raw(int *param_1)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)0x0;
  if (param_1 != (int *)0x0) {
    if ((int *)0xfffff000 < param_1) {
      printk(&DAT_c0762664,"gpiod_direction_output_raw");
      return param_1;
    }
    iVar2 = *param_1;
    if (iVar2 != 0) {
      if (*(int *)(iVar2 + 0x184) == 0) {
        dev_warn(iVar2 + 8,"%s: backing chip is gone\n","gpiod_direction_output_raw");
        return (int *)0x0;
      }
      piVar1 = (int *)_gpiod_direction_output_raw();
      return piVar1;
    }
    printk(&DAT_c0762688,"gpiod_direction_output_raw");
    piVar1 = (int *)&DAT_ffffffea;
  }
  return piVar1;
}
