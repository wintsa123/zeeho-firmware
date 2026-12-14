// 功能：可睡眠上下文读取 GPIO 原始电平：校验描述符与芯片后调用 chip->get 回调，把非零结果归一为 1，失败返回负错误码。
// 名称：gpiod_get_raw_value_cansleep
// 地址：0xc054720c
// 组件：Linux
// 反编译器：Ghidra 12.2

int * gpiod_get_raw_value_cansleep
                (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)0x0;
  if (param_1 != (int *)0x0) {
    if ((int *)0xfffff000 < param_1) {
      printk(&DAT_c0762664,"gpiod_get_raw_value_cansleep",param_3,param_4,param_4);
      return param_1;
    }
    iVar1 = *param_1;
    if (iVar1 == 0) {
      printk(&DAT_c0762688,"gpiod_get_raw_value_cansleep",param_3,param_4,param_4);
      return (int *)&DAT_ffffffea;
    }
    iVar3 = *(int *)(iVar1 + 0x184);
    if (iVar3 == 0) {
      dev_warn(iVar1 + 8,"%s: backing chip is gone\n","gpiod_get_raw_value_cansleep");
      return (int *)0x0;
    }
    if (*(code **)(iVar3 + 0x24) == (code *)0x0) {
      return (int *)0xfffffffb;
    }
    piVar2 = (int *)(**(code **)(iVar3 + 0x24))(iVar3,(int)param_1 - *(int *)(iVar1 + 0x188) >> 4);
    if (-1 < (int)piVar2) {
      if (piVar2 == (int *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)0x1;
      }
    }
  }
  return piVar2;
}
