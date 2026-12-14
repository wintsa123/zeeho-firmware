// 功能：配置开源源极输出（open source）的当前值：value==0 时调用 chip 回调（+0x1c）并清除 desc 方向标志；value!=0 时调用 +0x20 回调并置位方向标志（输出态）；回调返回负值时用 printk 打印 GPIO 编号、标签、函数名与错误码。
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
