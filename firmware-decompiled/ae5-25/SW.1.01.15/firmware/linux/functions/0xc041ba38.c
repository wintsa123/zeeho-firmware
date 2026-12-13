// 功能：功能未能确认；可见对 printk 的调用。
// 名称：psu_storage_analog_uphy1
// 地址：0xc041ba38
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
psu_storage_analog_uphy1(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 4) {
    _DAT_f0804b44 = _DAT_f0804b44 & 0xfffffffe;
    _DAT_f0804b78 = _DAT_f0804b78 & 0xfffffff7 | 0x80;
    return 0;
  }
  if (param_1 == 8) {
    _DAT_f0804b44 = _DAT_f0804b44 & 0xfffffffe;
    _DAT_f0804b78 = _DAT_f0804b78 | 0x88;
    return 0;
  }
  printk(&DAT_c074c7b8,"psu_storage_analog_uphy1",0x126,_DAT_f0804b78,param_4);
  return 1;
}
