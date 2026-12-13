// 功能：功能未能确认；可见对 printk 的调用。
// 名称：psu_videoin_v656in_q
// 地址：0xc041bb40
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 psu_videoin_v656in_q(int param_1)

{
  if (param_1 == 0) {
    _DAT_f0800004 = 0x20000000;
    _DAT_f0800f10 = 0x200000;
    return 0;
  }
  if (param_1 == 1) {
    _DAT_f0800004 = 0x20002000;
    return 0;
  }
  printk(&DAT_c074c7dc,"psu_videoin_v656in_q",99,_DAT_f0800004);
  return 1;
}
