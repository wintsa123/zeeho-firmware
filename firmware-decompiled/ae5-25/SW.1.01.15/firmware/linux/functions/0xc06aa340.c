// 功能：功能未能确认；可见对 ipv6_dev_mc_inc 的调用。
// 名称：pndisc_constructor
// 地址：0xc06aa340
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pndisc_constructor(int param_1)

{
  int iVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint uStack_c;

  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x1c4) == 0)) {
    return 0xffffffea;
  }
  uStack_c = *(uint *)(param_1 + 0x15) | 0xff;
  uStack_14 = 0;
  uStack_18 = 0x2ff;
  uStack_10 = 0x1000000;
  ipv6_dev_mc_inc(iVar1,&uStack_18);
  return 0;
}
