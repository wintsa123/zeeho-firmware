// 功能：功能未能确认；可见对 mmioset、__wb_update_bandwidth_constprop_0 的调用。
// 名称：wb_update_bandwidth
// 地址：0xc046a480
// 组件：Linux
// 反编译器：Ghidra 12.2

void wb_update_bandwidth(int param_1,undefined4 param_2)

{
  int iStack_38;
  int iStack_34;
  undefined1 auStack_30 [36];

  mmioset(auStack_30,0,0x20);
  iStack_34 = param_1 + 0x70;
  iStack_38 = param_1;
  __wb_update_bandwidth_constprop_0(&iStack_38,param_2,0);
  return;
}
