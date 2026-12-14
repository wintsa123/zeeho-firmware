// 功能：UPHY0 模拟存储域上下电：参数 4 清 f0804ac4 bit0 并设置 f0804af8 的 0x80 位、清 bit3；参数 8 清 f0804ac4 bit0 并置 f0804af8 的 0x88；其他打印返回 1。
// 名称：psu_storage_analog_uphy0
// 地址：0xc041b9c4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
psu_storage_analog_uphy0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 4) {
    _DAT_f0804ac4 = _DAT_f0804ac4 & 0xfffffffe;
    _DAT_f0804af8 = _DAT_f0804af8 & 0xfffffff7 | 0x80;
    return 0;
  }
  if (param_1 == 8) {
    _DAT_f0804ac4 = _DAT_f0804ac4 & 0xfffffffe;
    _DAT_f0804af8 = _DAT_f0804af8 | 0x88;
    return 0;
  }
  printk(&DAT_c074c7b8,"psu_storage_analog_uphy0",0xf8,_DAT_f0804af8,param_4);
  return 1;
}
