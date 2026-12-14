// 功能：PMC 待机域控制：参数 0/1 写 f0800010=0x100000/0x100010，其他参数打印并返回 1。
// 名称：psu_standby_pmc
// 地址：0xc041b354
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 psu_standby_pmc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    _DAT_f0800010 = 0x100000;
    return 0;
  }
  if (param_1 == 1) {
    _DAT_f0800010 = 0x100010;
    return 0;
  }
  printk(&DAT_c074c5e8,"psu_standby_pmc",0x5e,_DAT_f0800010,param_4);
  return 1;
}
