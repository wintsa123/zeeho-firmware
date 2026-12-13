// 功能：功能未能确认；可见对 disableIRQinterrupts、printk 的调用。
// 名称：_gpio_set_open_source_value
// 地址：0xc0546058
// 组件：Linux
// 反编译器：Ghidra 12.2

void _gpio_set_open_source_value(int *param_1,int param_2)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;

  iVar1 = *(int *)(*param_1 + 0x184);
  iVar3 = (int)param_1 - *(int *)(*param_1 + 0x188) >> 4;
  if (param_2 == 0) {
    iVar1 = (**(code **)(iVar1 + 0x1c))(iVar1,iVar3);
    if (iVar1 == 0) {
      disableIRQinterrupts();
      param_1[1] = param_1[1] & 0xfffffffd;
      return;
    }
  }
  else {
    iVar1 = (**(code **)(iVar1 + 0x20))(iVar1,iVar3,1);
    if (iVar1 == 0) {
      disableIRQinterrupts();
      param_1[1] = param_1[1] | 2;
      return;
    }
  }
  if (iVar1 < 0) {
    puVar2 = (undefined2 *)param_1[2];
    if (puVar2 == (undefined2 *)0x0) {
      puVar2 = &DAT_c0748b44;
    }
    printk(&DAT_c0762624,
           *(int *)(*param_1 + 0x18c) + ((int)param_1 - *(int *)(*param_1 + 0x188) >> 4),puVar2,
           "_gpio_set_open_source_value",iVar1);
  }
  return;
}
