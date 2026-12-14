// 功能：netfilter IPv4校验和验证：根据协议检查IP/TCP/UDP校验和，必要时__skb_checksum_complete并返回结果。
// 名称：nf_ip_checksum
// 地址：0xc06870d0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 nf_ip_checksum(int param_1,uint param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;

  iVar5 = (uint)*(ushort *)(param_1 + 0x98) + *(int *)(param_1 + 0xa4);
  if ((*(byte *)(param_1 + 0x65) & 3) == 0) {
    if (param_4 == 0) {
LAB_c06870f6:
      *(int *)(param_1 + 0x6c) = param_4;
      uVar1 = __skb_checksum_complete();
      return uVar1;
    }
    uVar2 = *(uint *)(iVar5 + 0x10);
    param_4 = param_4 - param_3;
    uVar4 = *(uint *)(iVar5 + 0xc);
    iVar6 = *(int *)(param_1 + 0x54);
LAB_c0687106:
    uVar8 = uVar2 + uVar4;
    uVar3 = (uint)(param_4 + iVar6) >> 8 | (param_4 + iVar6) * 0x1000000;
    *(uint *)(param_1 + 0x6c) =
         uVar8 + uVar3 + CARRY4(uVar2,uVar4) +
         (uint)(CARRY4(uVar8,uVar3) || CARRY4(uVar8 + uVar3,(uint)CARRY4(uVar2,uVar4)));
    uVar1 = __skb_checksum_complete();
    return uVar1;
  }
  if (((*(byte *)(param_1 + 0x65) & 3) == 2) && (param_2 < 2)) {
    if (param_4 == 0) {
      uVar3 = *(uint *)(param_1 + 0x6c);
      if (~(uVar3 + (uVar3 >> 0x10 | uVar3 << 0x10)) >> 0x10 != 0) {
        uVar7 = *(uint *)(iVar5 + 0x10);
        uVar2 = *(int *)(param_1 + 0x54) - param_3;
        uVar4 = *(uint *)(iVar5 + 0xc);
        uVar8 = uVar3 + uVar7;
        bVar9 = CARRY4(uVar8,uVar4) || CARRY4(uVar8 + uVar4,(uint)CARRY4(uVar3,uVar7));
        uVar8 = uVar8 + uVar4 + (uint)CARRY4(uVar3,uVar7);
        uVar3 = uVar2 >> 8 | uVar2 * 0x1000000;
        uVar3 = uVar8 + uVar3 + bVar9 +
                (uint)(CARRY4(uVar8,uVar3) || CARRY4(uVar8 + uVar3,(uint)bVar9));
        if (~(uVar3 + (uVar3 >> 0x10 | uVar3 * 0x10000)) >> 0x10 != 0) goto LAB_c06870f6;
      }
    }
    else {
      iVar6 = *(int *)(param_1 + 0x54);
      param_4 = param_4 - param_3;
      uVar8 = *(uint *)(param_1 + 0x6c);
      uVar4 = *(uint *)(iVar5 + 0xc);
      uVar2 = *(uint *)(iVar5 + 0x10);
      uVar3 = uVar8 + uVar2;
      bVar9 = CARRY4(uVar3,uVar4) || CARRY4(uVar3 + uVar4,(uint)CARRY4(uVar8,uVar2));
      uVar8 = uVar3 + uVar4 + (uint)CARRY4(uVar8,uVar2);
      uVar3 = (uint)(param_4 + iVar6) >> 8 | (param_4 + iVar6) * 0x1000000;
      uVar3 = uVar8 + uVar3 + bVar9 +
              (uint)(CARRY4(uVar8,uVar3) || CARRY4(uVar8 + uVar3,(uint)bVar9));
      if (~(uVar3 + (uVar3 >> 0x10 | uVar3 * 0x10000)) >> 0x10 != 0) goto LAB_c0687106;
    }
    *(byte *)(param_1 + 0x65) = *(byte *)(param_1 + 0x65) & 0xfc | 1;
  }
  return 0;
}
