// 功能：功能未能确认。
// 名称：ipv4_blackhole_mtu
// 地址：0xc064fca0
// 组件：Linux
// 反编译器：Ghidra 12.2

int ipv4_blackhole_mtu(int param_1)

{
  int iVar1;

  iVar1 = *(int *)((*(uint *)(param_1 + 0x14) & 0xfffffffc) + 4);
  if (iVar1 == 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x150);
  }
  return iVar1;
}
