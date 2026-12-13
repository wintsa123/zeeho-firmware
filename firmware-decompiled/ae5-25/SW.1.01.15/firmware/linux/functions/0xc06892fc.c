// 功能：功能未能确认；可见对 ip_send_check、ip_route_input_noref 的调用。
// 名称：xfrm4_transport_finish
// 地址：0xc06892fc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm4_transport_finish(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar1 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
  *(undefined1 *)(iVar1 + 9) = *(undefined1 *)(param_1 + 0x3b);
  iVar3 = *(int *)(param_1 + 0xa8);
  iVar2 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
  *(int *)(param_1 + 0xa8) = iVar2;
  uVar4 = (iVar3 - iVar2) + *(int *)(param_1 + 0x54);
  *(uint *)(param_1 + 0x54) = uVar4;
  *(ushort *)(iVar1 + 2) = (ushort)((uVar4 & 0xff) << 8) | (ushort)(uVar4 >> 8) & 0xff;
  ip_send_check();
  uVar4 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
  if (uVar4 == 0) {
    iVar1 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
    iVar1 = ip_route_input_noref
                      (param_1,*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 0xc),
                       *(undefined1 *)(iVar1 + 1),*(undefined4 *)(param_1 + 0x14));
    if (iVar1 != 0) {
      kfree_skb(param_1);
      return 0;
    }
    uVar4 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
  }
  (**(code **)(uVar4 + 0x28))(param_1);
  return 0;
}
