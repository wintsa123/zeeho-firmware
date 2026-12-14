// 功能：GPIO 字符设备 open：调试开关开启时打印 gpio_open 日志，随后返回 0。
// 名称：gpio_open
// 地址：0xc05489f8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 gpio_open(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (_DAT_c084813c != 0) {
    printk(&DAT_c0762c10,"gpio_open",param_3,_DAT_c084813c,param_4);
  }
  return 0;
}
