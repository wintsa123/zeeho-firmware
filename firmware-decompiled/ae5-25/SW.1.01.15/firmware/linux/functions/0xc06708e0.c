// 功能：IPv4 TCP GSO 分段入口：校验 IP 头并设置 gso_type，计算伪首部校验和，然后调用 tcp_gso_segment 完成分段。
// 名称：tcp4_gso_segment
// 地址：0xc06708e0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tcp4_gso_segment(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint extraout_r1;

  if (-1 < (int)((uint)*(ushort *)(*(int *)(param_1 + 0xa0) + 6) << 0x1f)) {
    return 0xffffffea;
  }
  uVar2 = *(uint *)(param_1 + 0x54);
  if (0x13 < uVar2 - *(int *)(param_1 + 0x58)) {
LAB_c06708fc:
    uVar2 = *(byte *)(param_1 + 0x65) & 3;
    if (uVar2 != 3) {
      iVar3 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
      *(undefined2 *)((uint)*(ushort *)(param_1 + 0x96) + *(int *)(param_1 + 0xa4) + 0x10) = 0;
      *(byte *)(param_1 + 0x65) = *(byte *)(param_1 + 0x65) | 3;
      __tcp_v4_send_check(param_1,*(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 0x10));
      uVar2 = extraout_r1;
    }
    uVar1 = tcp_gso_segment(param_1,uVar2,param_3,param_4);
    return uVar1;
  }
  if (0x13 < uVar2) {
    iVar3 = __pskb_pull_tail(param_1,(*(int *)(param_1 + 0x58) + 0x14) - uVar2);
    if (iVar3 != 0) goto LAB_c06708fc;
  }
  return 0xffffffea;
}
