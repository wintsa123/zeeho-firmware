// 功能：ICMP 接收入口：执行 xfrm 策略检查并按需跳过 IP 选项/调整偏移，设置 skb 校验和状态，拉取 8 字节 ICMP 头并校验，按 ICMP 类型查表分发处理（0–18），失败释放 skb。
// 名称：icmp_rcv
// 地址：0xc06775d0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 icmp_rcv(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  ushort uVar2;
  short sVar3;
  byte bVar4;
  bool bVar5;
  short sVar6;
  short sVar7;
  ushort uVar8;
  byte bVar9;
  int iVar10;
  short sVar11;
  uint uVar12;
  uint uVar13;

  uVar13 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
  if (((*(int *)(param_1 + 0x50) != 0) &&
      (uVar2 = *(ushort *)(uVar13 + 0x30), uVar8 = uVar2 & 4, (uVar2 & 4) == 0)) &&
     (iVar10 = __xfrm_policy_check(uVar8,uVar8,param_1,2,param_4), iVar10 == 0)) {
    iVar10 = *(int *)(param_1 + 0x50);
    if ((iVar10 == 0) ||
       (-1 < (int)((uint)*(byte *)(*(int *)(iVar10 + (*(int *)(iVar10 + 4) + 1) * 4) + 0x99) << 0x1b
                  ))) goto LAB_c06776c0;
    uVar12 = *(uint *)(param_1 + 0x54);
    if ((uVar12 - *(int *)(param_1 + 0x58) < 0x1c) &&
       ((uVar12 < 0x1c ||
        (iVar10 = __pskb_pull_tail(param_1,(*(int *)(param_1 + 0x58) + 0x1c) - uVar12), iVar10 == 0)
        ))) goto LAB_c06776c0;
    sVar3 = *(short *)(param_1 + 0x98);
    sVar7 = (short)*(undefined4 *)(param_1 + 0xa4);
    sVar6 = (short)*(undefined4 *)(param_1 + 0xa8);
    sVar11 = sVar6 - sVar7;
    *(short *)(param_1 + 0x98) = sVar11 + 8;
    if ((*(int *)(param_1 + 0x50) != 0) &&
       (uVar2 = *(ushort *)((*(uint *)(param_1 + 0x48) & 0xfffffffe) + 0x30), (uVar2 & 4) == 0)) {
      iVar10 = __xfrm_policy_check(uVar2 & 4,4,param_1,2);
      if (iVar10 == 0) goto LAB_c06776c0;
      sVar11 = (short)*(undefined4 *)(param_1 + 0xa8) - (short)*(undefined4 *)(param_1 + 0xa4);
    }
    *(short *)(param_1 + 0x98) = sVar11 + ((sVar7 + sVar3) - sVar6);
  }
  _SUB_00000004 = _SUB_00000004 + 1;
  bVar9 = *(byte *)(param_1 + 0x65) & 3;
  bVar4 = *(byte *)(param_1 + 0x66) & 0xfb;
  *(byte *)(param_1 + 0x66) = bVar4;
  if (bVar9 == 1) {
    bVar4 = *(byte *)(param_1 + 0x66);
    *(byte *)(param_1 + 0x66) = bVar4 | 4;
    if ((bVar4 & 0x30) == 0) {
      *(byte *)(param_1 + 0x65) = *(byte *)(param_1 + 0x65) & 0xfc;
    }
    else {
      *(byte *)(param_1 + 0x66) = bVar4 & 0xcf | 4 | (byte)((((bVar4 & 0x3f) >> 4) + 3 & 3) << 4);
    }
LAB_c067762c:
    uVar12 = *(uint *)(param_1 + 0x54);
    if (7 < uVar12) {
      if (uVar12 - *(int *)(param_1 + 0x58) < 8) {
        iVar10 = __pskb_pull_tail(param_1,(*(int *)(param_1 + 0x58) + 8) - uVar12);
        if (iVar10 == 0) goto LAB_c0677700;
        uVar12 = *(uint *)(param_1 + 0x54);
      }
      *(uint *)(param_1 + 0x54) = uVar12 - 8;
      iVar10 = *(int *)(param_1 + 0xa8) + 8;
      *(int *)(param_1 + 0xa8) = iVar10;
      if (iVar10 != 0) {
        uVar2 = *(ushort *)(param_1 + 0x96);
        iVar10 = *(int *)(param_1 + 0xa4);
        piVar1 = (int *)((uint)*(byte *)(iVar10 + (uint)uVar2) * 4);
        HintPreloadData(piVar1);
        do {
          ExclusiveAccess(piVar1);
          bVar5 = (bool)hasExclusiveAccess(piVar1);
        } while (!bVar5);
        *piVar1 = *piVar1 + 1;
        uVar12 = (uint)*(byte *)(iVar10 + (uint)uVar2);
        if ((uVar12 < 0x13) &&
           (((*(uint *)(uVar13 + 0x58) & 0x30000000) == 0 ||
            ((uVar13 = uVar12 - 8 & 0xff, uVar13 < 0xb && ((int)((0x621U >> uVar13) << 0x1f) < 0))))
           )) {
          iVar10 = (**(code **)(&DAT_c06f9cb8 + uVar12 * 8))(param_1);
          if (iVar10 != 0) {
            consume_skb(param_1);
            return 0;
          }
          goto LAB_c06776c0;
        }
      }
    }
  }
  else {
    if (bVar9 == 3) {
      if ((int)((*(int *)(param_1 + 0xa4) - *(int *)(param_1 + 0xa8)) +
               (uint)*(ushort *)(param_1 + 0x6c)) < 0) goto LAB_c06776d2;
LAB_c0677620:
      *(byte *)(param_1 + 0x66) = *(byte *)(param_1 + 0x66) | 4;
      goto LAB_c067762c;
    }
    if (bVar9 == 2) {
      uVar12 = *(uint *)(param_1 + 0x6c);
      if (~(uVar12 + (uVar12 >> 0x10 | uVar12 << 0x10)) >> 0x10 == 0) goto LAB_c0677620;
LAB_c06776d6:
      *(undefined4 *)(param_1 + 0x6c) = 0;
      iVar10 = __skb_checksum_complete(param_1);
      *(byte *)(param_1 + 0x66) = *(byte *)(param_1 + 0x66) & 0xfb | (iVar10 == 0) << 2;
      if (iVar10 == 0) goto LAB_c067762c;
    }
    else {
LAB_c06776d2:
      if (-1 < (int)((uint)bVar4 << 0x19)) goto LAB_c06776d6;
    }
    iRam0000006c = iRam0000006c + 1;
  }
LAB_c0677700:
  _DAT_00000008 = _DAT_00000008 + 1;
LAB_c06776c0:
  kfree_skb(param_1);
  return 0;
}
