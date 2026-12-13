// 功能：功能未能确认；可见对 ip6_dst_lookup_tail、xfrm_lookup_route 的调用。
// 名称：ip6_dst_lookup_flow
// 地址：0xc06995b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6_dst_lookup_flow(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 auStack_1c [2];

  auStack_1c[0] = 0;
  iVar1 = ip6_dst_lookup_tail(&DAT_c082e2c8,param_1,auStack_1c,param_2);
  if (iVar1 == 0) {
    if (param_3 != (undefined4 *)0x0) {
      uVar2 = param_3[1];
      uVar3 = param_3[2];
      uVar4 = param_3[3];
      *(undefined4 *)(param_2 + 0x20) = *param_3;
      *(undefined4 *)(param_2 + 0x24) = uVar2;
      *(undefined4 *)(param_2 + 0x28) = uVar3;
      *(undefined4 *)(param_2 + 0x2c) = uVar4;
    }
    xfrm_lookup_route(&DAT_c082e2c8,auStack_1c[0],param_2,param_1,0);
  }
  return;
}
