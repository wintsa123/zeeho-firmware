// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：rtnl_net_dumpid
// 地址：0xc0621ed0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 rtnl_net_dumpid(int param_1,int param_2)

{
  undefined4 *puStack_24;
  int iStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_14 = *(undefined4 *)(param_2 + 0x28);
  puStack_24 = &DAT_c082e2c8;
  uStack_18 = 0;
  disableIRQinterrupts();
  iStack_20 = param_1;
  iStack_1c = param_2;
  idr_for_each(&DAT_c082e300,0xc0622349,&puStack_24);
  *(undefined4 *)(param_2 + 0x28) = uStack_18;
  return *(undefined4 *)(param_1 + 0x54);
}
