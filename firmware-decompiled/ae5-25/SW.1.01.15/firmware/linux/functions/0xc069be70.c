// 功能：功能未能确认；可见对 ip6_local_out、__local_bh_enable_ip 的调用。
// 名称：ip6_send_skb
// 地址：0xc069be70
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ip6_send_skb(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  undefined4 uStack_10;

  uVar3 = *(uint *)(param_1 + 0x48);
  uStack_10 = param_4;
  iVar1 = ip6_local_out(&DAT_c082e2c8,*(undefined4 *)(param_1 + 0x10));
  if (iVar1 != 0) {
    if (0 < iVar1) {
      if (iVar1 == 2) {
        return 0;
      }
      iVar1 = -0x69;
    }
    iVar2 = *(int *)((uVar3 & 0xfffffffe) + 200);
    if (iVar2 != 0) {
      uVar3 = (uint)&uStack_10 & 0xffffe000;
      *(int *)(uVar3 + 4) = *(int *)(uVar3 + 4) + 0x200;
      iVar2 = *(int *)(iVar2 + 0x160);
      uVar3 = *(uint *)(iVar2 + 0x70);
      *(uint *)(iVar2 + 0x70) = uVar3 + 1;
      *(uint *)(iVar2 + 0x74) = *(int *)(iVar2 + 0x74) + (uint)(0xfffffffe < uVar3);
      __local_bh_enable_ip(0xc069bea0,0x200);
    }
    uVar3 = (uint)&uStack_10 & 0xffffe000;
    *(int *)(uVar3 + 4) = *(int *)(uVar3 + 4) + 0x200;
    bVar4 = 0xfffffffe < _DAT_00000070;
    _DAT_00000070 = _DAT_00000070 + 1;
    _DAT_00000074 = _DAT_00000074 + (uint)bVar4;
    __local_bh_enable_ip(0xc069bece,0x200);
  }
  return iVar1;
}
