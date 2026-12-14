// 功能：IPv6隧道模式解封：校验外层头，用__pskb_pull_tail/pskb_expand_head调整后恢复内层IPv6报文。
// 名称：xfrm6_mode_tunnel_input
// 地址：0xc06bc92c
// 组件：Linux
// 反编译器：Ghidra 12.2

int xfrm6_mode_tunnel_input(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  if (*(char *)(param_2 + 0x3b) != ')') {
    return -0x16;
  }
  uVar3 = *(uint *)(param_2 + 0x54);
  if ((uVar3 - *(int *)(param_2 + 0x58) < 0x28) &&
     ((uVar3 < 0x28 ||
      (iVar2 = __pskb_pull_tail(param_2,(*(int *)(param_2 + 0x58) + 0x28) - uVar3), iVar2 == 0)))) {
    return -0x16;
  }
  if ((((int)((uint)*(byte *)(param_2 + 0x62) << 0x1f) < 0) &&
      ((*(uint *)(*(int *)(param_2 + 0xa0) + 0x20) & 0xffff) != 1)) &&
     (iVar2 = pskb_expand_head(param_2,0,0,0x2080020), iVar2 != 0)) {
    return iVar2;
  }
  uVar3 = (uint)*(byte *)(param_1 + 0x99);
  if ((int)(uVar3 << 0x1e) < 0) {
    iVar2 = *(int *)(param_2 + 0xa4);
    uVar1 = *(ushort *)(iVar2 + (uint)*(ushort *)(param_2 + 0x98));
    *(ushort *)(iVar2 + (uint)*(ushort *)(param_2 + 0x96)) =
         (uVar1 >> 8 & 0xc0) << 8 | uVar1 & 0xf |
         *(ushort *)(iVar2 + (uint)*(ushort *)(param_2 + 0x96)) & 0x3ff0;
    uVar3 = (uint)*(byte *)(param_1 + 0x99);
  }
  if (-1 < (int)(uVar3 << 0x1f)) {
    iVar2 = *(int *)(param_2 + 0xa4);
    if (((*(byte *)(param_2 + 0x39) & 3) != 3) ||
       (uVar3 = (uint)*(ushort *)(param_2 + 0x96), (*(ushort *)(iVar2 + uVar3) >> 8 & 0x30) == 0))
    goto LAB_c06bc9a2;
    uVar4 = *(uint *)(iVar2 + uVar3);
    uVar6 = uVar4 | 0x3000;
    *(uint *)(iVar2 + uVar3) = uVar6;
    if ((*(byte *)(param_2 + 0x65) & 3) == 2) {
      uVar4 = ~uVar4;
      iVar2 = *(int *)(param_2 + 0xa4);
      uVar3 = *(uint *)(param_2 + 0x6c) + uVar4 + uVar6 +
              (uint)CARRY4(*(uint *)(param_2 + 0x6c),uVar4);
      if (uVar3 < uVar6) {
        uVar3 = uVar3 + 1;
      }
      *(uint *)(param_2 + 0x6c) = uVar3;
      goto LAB_c06bc9a2;
    }
  }
  iVar2 = *(int *)(param_2 + 0xa4);
LAB_c06bc9a2:
  uVar1 = *(ushort *)(param_2 + 0x9a);
  iVar5 = *(int *)(param_2 + 0xa8) - iVar2;
  *(short *)(param_2 + 0x98) = (short)iVar5;
  if (uVar1 != 0xffff) {
    uVar3 = iVar5 - (uint)*(ushort *)(param_2 + 0x5c);
    *(short *)(param_2 + 0x9a) = (short)uVar3;
    memmove((void *)(iVar2 + (uVar3 & 0xffff)),(void *)((uint)uVar1 + iVar2),
            (uint)*(ushort *)(param_2 + 0x5c));
  }
  return 0;
}
