// 功能：SD CARD1 存储域省电控制：参数 0 写 f0800010=0x400000 且 f0800f18=0x200000；参数 1 写 f0800010=0x400040；其他打印并返回 1。
// 名称：psu_storage_card1_q
// 地址：0xc041b968
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 psu_storage_card1_q(int param_1)

{
  if (param_1 == 0) {
    _DAT_f0800010 = 0x400000;
    _DAT_f0800f18 = 0x200000;
    return 0;
  }
  if (param_1 == 1) {
    _DAT_f0800010 = 0x400040;
    return 0;
  }
  printk(&DAT_c074c794,"psu_storage_card1_q",0xb1,_DAT_f0800010);
  return 1;
}
