// 功能：BR1 域省电控制：参数 0 写 f0800020=0x40000，参数 1 写 0x40004，非法参数打印并返回 1。
// 名称：psu_system_br1
// 地址：0xc041adf0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 psu_system_br1(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    _DAT_f0800020 = 0x40000;
    return 0;
  }
  if (param_1 == 1) {
    _DAT_f0800020 = 0x40004;
    return 0;
  }
  printk(&DAT_c074c498,"psu_system_br1",0xdf,_DAT_f0800020,param_4);
  return 1;
}
