// 功能：把全局 GPIO 编号转换为 gpio_desc：关中断遍历 DAT_c081d250 的 gpio_chip 链表，若 gpio 落在某芯片 [base, base+ngpio) 区间返回对应描述符指针（descs 数组 + (gpio-base)*16）；未找到且编号 >=0x200 时用 warn_slowpath_fmt 报告 "invalid GPIO %d"，返回 NULL。
// 名称：gpio_to_desc
// 地址：0xc0546f9c
// 组件：Linux
// 反编译器：Ghidra 12.2

int gpio_to_desc(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  disableIRQinterrupts();
  puVar1 = DAT_c081d250;
  if ((undefined4 **)DAT_c081d250 != &DAT_c081d250) {
    do {
      if (((uint)puVar1[-4] <= param_1) && (param_1 < puVar1[-4] + (uint)*(ushort *)(puVar1 + -3)))
      {
        return puVar1[-5] + (param_1 - puVar1[-4]) * 0x10;
      }
      puVar1 = (undefined4 *)*puVar1;
    } while ((undefined4 **)puVar1 != &DAT_c081d250);
  }
  if (param_1 < 0x200) {
    return 0;
  }
  warn_slowpath_fmt("drivers/gpio/gpiolib.c",0x6a,"invalid GPIO %d\n",param_1,param_4);
  return 0;
}
