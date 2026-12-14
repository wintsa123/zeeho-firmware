// 功能：IPv6 xfrm输出核心：检查df与分片需求，必要时ip6_fragment分片；按结果调用xfrm_local_error或xfrm6_local_rxpmtu。
// 名称：__xfrm6_output
// 地址：0xc06bb994
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __xfrm6_output(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  uVar2 = *(uint *)(param_3 + 0x48) & 0xfffffffe;
  iVar4 = *(int *)(uVar2 + 0x24);
  if (iVar4 == 0) {
    *(ushort *)(param_3 + 0x28) = *(ushort *)(param_3 + 0x28) | 4;
                    /* WARNING: Could not recover jumptable at 0xc06bba38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(uVar2 + 0x2c))();
    return uVar1;
  }
  if (*(char *)(iVar4 + 0x94) != '\x01') goto LAB_c06bba16;
  if ((*(short *)(param_3 + 0x94) == -0x227a) && (*(int *)(param_3 + 0x10) != 0)) {
    if (DAT_c082ef04 != 0) {
LAB_c06bba78:
      uVar2 = *(uint *)(param_3 + 0x48) & 0xfffffffe;
      goto LAB_c06bb9be;
    }
    if ((((1 << (uint)*(byte *)(*(int *)(param_3 + 0x10) + 0x12) & 0xffffefbfU) == 0) ||
        (iVar3 = *(int *)(*(int *)(param_3 + 0x10) + 0x1c8), iVar3 == 0)) ||
       ((*(byte *)(iVar3 + 0x3e) & 0x3f) >> 3 < 3)) goto LAB_c06bba78;
    uVar2 = *(uint *)(*(int *)((*(uint *)(param_3 + 0x48) & 0xfffffffe) + 0xc) + 0x150);
  }
  else {
LAB_c06bb9be:
    uVar2 = (**(code **)(*(int *)(uVar2 + 0x10) + 0x14))(uVar2);
  }
  if ((*(uint *)(param_3 + 0x54) <= uVar2) || (*(short *)(*(int *)(param_3 + 0xa0) + 2) != 0)) {
    if (-1 < *(int *)((*(uint *)((*(uint *)(param_3 + 0x48) & 0xfffffffe) + 0x14) & 0xfffffffc) +
                     0x2c) << 0x1c) {
LAB_c06bba16:
                    /* WARNING: Could not recover jumptable at 0xc06bba28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(*(int *)(*(int *)(iVar4 + 0x1ec) + 0x10) + 0x43c))(param_2,param_3);
      return uVar1;
    }
LAB_c06bb9ee:
    uVar1 = ip6_fragment(param_1,param_2,param_3,0xc06bb945);
    return uVar1;
  }
  iVar4 = xfrm6_local_dontfrag(param_3);
  if (iVar4 == 0) {
    if (((int)((uint)*(byte *)(param_3 + 100) << 0x1c) < 0) || (*(int *)(param_3 + 0x10) == 0))
    goto LAB_c06bb9ee;
    xfrm_local_error(param_3);
    kfree_skb(param_3);
  }
  else {
    xfrm6_local_rxpmtu(param_3);
    kfree_skb(param_3);
  }
  return 0xffffffa6;
}
