// 功能：实现 rtnl_rule_set_l3mdev：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffbfff、0x4000。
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
