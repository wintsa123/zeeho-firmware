// 功能：功能未能确认；可见对 printk、dev_warn 的调用。
// 名称：gpiod_get_value
// 地址：0xc0546be8
// 组件：Linux
// 反编译器：Ghidra 12.2

int * gpiod_get_value(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)0x0;
  if (param_1 != (int *)0x0) {
    if ((int *)0xfffff000 < param_1) {
      printk(&DAT_c0762664,"gpiod_get_value",param_3,param_4,param_4);
      return param_1;
    }
    iVar1 = *param_1;
    if (iVar1 == 0) {
      printk(&DAT_c0762688,"gpiod_get_value",param_3,param_4,param_4);
      return (int *)&DAT_ffffffea;
    }
    iVar3 = *(int *)(iVar1 + 0x184);
    if (iVar3 == 0) {
      dev_warn(iVar1 + 8,"%s: backing chip is gone\n","gpiod_get_value");
      return (int *)0x0;
    }
    if (*(char *)(iVar3 + 0x4c) != '\0') {
      warn_slowpath_null("drivers/gpio/gpiolib.c",0x998);
      iVar1 = *param_1;
      iVar3 = *(int *)(iVar1 + 0x184);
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
