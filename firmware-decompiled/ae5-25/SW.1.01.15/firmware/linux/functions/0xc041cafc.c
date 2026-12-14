// 功能：REGISTER 总线省电控制：参数 0/1 写 f0800014=0x80000000/0x80008000，其他参数打印并返回 1。
// 名称：psu_bus_register
// 地址：0xc041cafc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 psu_bus_register(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    _DAT_f0800014 = 0x80000000;
    return 0;
  }
  if (param_1 == 1) {
    _DAT_f0800014 = 0x80008000;
    return 0;
  }
  printk(&DAT_c074cb2c,"psu_bus_register",0xe0,_DAT_f0800014,param_4);
  return 1;
}
