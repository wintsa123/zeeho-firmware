// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x2b 处的操作。
// 名称：rtnl_rule_set_l3mdev
// 地址：0x4b738
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_rule_set_l3mdev(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + 0x24);
  if (param_2 < 0) {
    uVar1 = *(uint *)(param_1 + 0x20) & 0xffffbfff;
    uVar2 = 0;
    *(undefined1 *)(param_1 + 0x2b) = 0;
  }
  else {
    *(char *)(param_1 + 0x2b) = (char)param_2;
    uVar1 = *(uint *)(param_1 + 0x20) | 0x4000;
  }
  *(uint *)(param_1 + 0x20) = uVar1;
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  return;
}
