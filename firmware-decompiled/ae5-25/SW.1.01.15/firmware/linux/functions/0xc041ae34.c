// 功能：DRAM 域上下电：参数 0 写 f0800004=0x50000000、f080001c=2；参数 1 写 0x50005000、0x20002；其他打印两个寄存器并返回 1。
// 名称：psu_system_dram
// 地址：0xc041ae34
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 psu_system_dram(int param_1)

{
  if (param_1 == 0) {
    _DAT_f0800004 = 0x50000000;
    _DAT_f080001c = 2;
    return 0;
  }
  if (param_1 == 1) {
    _DAT_f0800004 = 0x50005000;
    _DAT_f080001c = 0x20002;
    return 0;
  }
  printk(&DAT_c074c474,"psu_system_dram",0x11f,_DAT_f0800004);
  printk(&DAT_c074c4bc,"psu_system_dram",0x120,_DAT_f080001c);
  return 1;
}
