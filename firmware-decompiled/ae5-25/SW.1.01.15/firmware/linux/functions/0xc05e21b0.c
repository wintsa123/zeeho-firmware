// 功能：设置 ncm_ready。
// 名称：set_ncm_ready
// 地址：0xc05e21b0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void set_ncm_ready(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_c084aa78 != param_1) {
    printk(&DAT_c0779f94,"set_ncm_ready",(uint)DAT_c084aa78,param_1,param_4);
  }
  DAT_c084aa78 = (char)param_1;
  if (param_1 == 0) {
    _DAT_c084aa7a = 0;
    _DAT_c084aa7c = 0;
  }
  return;
}
