// 功能：功能未能确认；可见对 __memzero 的调用。
// 名称：setup_pageset.constprop.0
// 地址：0xc0465ea0
// 组件：Linux
// 反编译器：Ghidra 12.2

void setup_pageset_constprop_0
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __memzero(&DAT_c0818810,0x24,param_3,param_4,param_4);
  DAT_c0818810 = 0;
  DAT_c0818828 = &DAT_c0818824;
  DAT_c081881c = &DAT_c081881c;
  DAT_c0818820 = &DAT_c081881c;
  DAT_c0818824 = &DAT_c0818824;
  DAT_c0818830 = &DAT_c081882c;
  DAT_c081882c = &DAT_c081882c;
  DAT_c0818814 = 0;
  DAT_c0818818 = 1;
  return;
}
