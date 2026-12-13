// 功能：功能未能确认；可见对 ipv6_dev_mc_inc 的调用。
// 名称：addrconf_join_solict
// 地址：0xc06a1dc4
// 组件：Linux
// 反编译器：Ghidra 12.2

void addrconf_join_solict(int param_1,int param_2)

{
  undefined4 uStack_18;
  uint uStack_14;
  undefined4 uStack_10;
  uint uStack_c;

  uStack_14 = *(uint *)(param_1 + 0x140) & 0x88;
  if (uStack_14 == 0) {
    uStack_c = *(uint *)(param_2 + 0xc) | 0xff;
    uStack_18 = 0x2ff;
    uStack_10 = 0x1000000;
    ipv6_dev_mc_inc(param_1,&uStack_18);
    return;
  }
  return;
}
