// 功能：RTE 显示域省电控制：参数 0 写 f0800018=0x90000000 且 f0800f0c=0x20000000；参数 1 写 f0800018=0x90009000；其他打印并返回 1。
// 名称：psu_display_rte_q
// 地址：0xc041c144
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 psu_display_rte_q(int param_1)

{
  if (param_1 == 0) {
    _DAT_f0800018 = 0x90000000;
    _DAT_f0800f0c = 0x20000000;
    return 0;
  }
  if (param_1 == 1) {
    _DAT_f0800018 = 0x90009000;
    return 0;
  }
  printk(&DAT_c074c8a0,"psu_display_rte_q",0x268,_DAT_f0800018);
  return 1;
}
