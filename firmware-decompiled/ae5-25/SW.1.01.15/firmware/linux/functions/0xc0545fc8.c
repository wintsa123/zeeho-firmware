// 功能：配置开漏输出的当前值：value==0 时调用 chip 回调（+0x20）驱动低电平，成功后置位 desc 方向标志（输出）；value!=0 时调用 +0x1c 回调（转为输入/高阻），成功后清除方向标志；回调返回负值时用 printk 打印 GPIO 编号、标签、函数名与错误码。
// 名称：_gpio_set_open_drain_value
// 地址：0xc0545fc8
// 组件：Linux
// 反编译器：Ghidra 12.2

void _gpio_set_open_drain_value(int *param_1,int param_2)

{
  int iVar1;
  undefined2 *puVar2;

  iVar1 = *(int *)(*param_1 + 0x184);
  if (param_2 == 0) {
    iVar1 = (**(code **)(iVar1 + 0x20))(iVar1,(int)param_1 - *(int *)(*param_1 + 0x188) >> 4);
    if (iVar1 == 0) {
      disableIRQinterrupts();
      param_1[1] = param_1[1] | 2;
      return;
    }
  }
  else {
    iVar1 = (**(code **)(iVar1 + 0x1c))();
    if (iVar1 == 0) {
      disableIRQinterrupts();
      param_1[1] = param_1[1] & 0xfffffffd;
      return;
    }
  }
  if (iVar1 < 0) {
    puVar2 = (undefined2 *)param_1[2];
    if (puVar2 == (undefined2 *)0x0) {
      puVar2 = &DAT_c0748b44;
    }
    printk(&DAT_c07625e4,
           *(int *)(*param_1 + 0x18c) + ((int)param_1 - *(int *)(*param_1 + 0x188) >> 4),puVar2,
           "_gpio_set_open_drain_value",iVar1);
  }
  return;
}
