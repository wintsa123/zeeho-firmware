// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0xb0 处的操作。
// 名称：rtnl_link_set_stat
// 地址：0x2e5bc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_set_stat(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (param_2 < 0x40) {
    param_1 = param_1 + param_2 * 8;
    uVar1 = 0;
    *(undefined4 *)(param_1 + 0xb0) = param_3;
    *(undefined4 *)(param_1 + 0xb4) = param_4;
  }
  else {
    uVar1 = 0xfffffff9;
  }
  return uVar1;
}
