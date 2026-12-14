// 功能：配置 GPIO 为输出并设定逻辑电平：校验描述符与芯片，若为低有效则对电平取反，再调用 _gpiod_direction_output_raw 设置方向与初值。
// 名称：gpiod_direction_output
// 地址：0xc0547070
// 组件：Linux
// 反编译器：Ghidra 12.2

int * gpiod_direction_output(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)0x0;
  if (param_1 != (int *)0x0) {
    if ((int *)0xfffff000 < param_1) {
      printk(&DAT_c0762664,"gpiod_direction_output");
      return param_1;
    }
    iVar1 = *param_1;
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 0x184) == 0) {
        dev_warn(iVar1 + 8,"%s: backing chip is gone\n","gpiod_direction_output");
        return (int *)0x0;
      }
      if (param_1[1] << 0x19 < 0) {
        param_2 = (uint)(param_2 == 0);
      }
      piVar2 = (int *)_gpiod_direction_output_raw(param_1,param_2,param_3,param_4);
      return piVar2;
    }
    printk(&DAT_c0762688,"gpiod_direction_output");
    piVar2 = (int *)&DAT_ffffffea;
  }
  return piVar2;
}
