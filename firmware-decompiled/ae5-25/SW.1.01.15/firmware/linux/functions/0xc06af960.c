// 功能：RAWv6 接收分发：校验和与 XFRM 检查后查找匹配 socket，克隆并排队交付，失败时释放 skb。
// 名称：rawv6_rcv
// 地址：0xc06af960
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 rawv6_rcv(int param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  byte bVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;

  if ((((param_1 != 0) && (*(int *)(param_1 + 0xb8) != 0)) ||
      ((*(int *)(param_2 + 0x50) != 0 &&
       (-1 < (int)((uint)*(ushort *)((*(uint *)(param_2 + 0x48) & 0xfffffffe) + 0x30) << 0x1d)))))
     && (iVar3 = __xfrm_policy_check(param_1,0,param_2,10), iVar3 == 0)) goto LAB_c06afae6;
  if (*(int *)(param_1 + 0x260) == 0) {
    *(byte *)(param_2 + 0x65) = *(byte *)(param_2 + 0x65) & 0xfc | 1;
    bVar7 = *(byte *)(param_2 + 0x65);
    bVar4 = bVar7 & 3;
    if (bVar4 == 2) goto LAB_c06afa18;
LAB_c06af9a6:
    if (bVar4 == 1) goto LAB_c06afa84;
LAB_c06af9aa:
    bVar5 = *(byte *)(param_2 + 0x66) & 4;
    if ((*(byte *)(param_2 + 0x66) & 4) == 0) {
      if (bVar4 != 3) {
        iVar3 = *(int *)(param_2 + 0xa4);
LAB_c06afaaa:
        uVar2 = *(uint *)(param_2 + 0x54);
        iVar3 = iVar3 + (uint)*(ushort *)(param_2 + 0x98);
        uVar2 = __csum_ipv6_magic(iVar3 + 8,iVar3 + 0x18,
                                  uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 |
                                  (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18,
                                  (uint)*(byte *)(param_1 + 0xe) << 0x18,0);
        *(uint *)(param_2 + 0x6c) = ~(~(uVar2 + (uVar2 >> 0x10 | uVar2 << 0x10)) >> 0x10);
        goto LAB_c06afa84;
      }
      iVar3 = *(int *)(param_2 + 0xa4);
      iVar10 = *(int *)(param_2 + 0xa8);
      uVar2 = (uint)*(ushort *)(param_2 + 0x6c);
      if ((int)((iVar3 - iVar10) + uVar2) < 0) goto LAB_c06afaaa;
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x1e4) << 0x1c)) goto LAB_c06af9be;
LAB_c06afb6a:
      if (-1 < (int)((iVar3 - iVar10) + uVar2)) {
        bVar5 = 0;
        goto LAB_c06afb74;
      }
LAB_c06afb98:
      iVar3 = __skb_checksum_complete(param_2);
      if (iVar3 != 0) {
LAB_c06afae6:
        piVar8 = (int *)(param_1 + 0xa8);
        HintPreloadData(piVar8);
        do {
          ExclusiveAccess(piVar8);
          bVar1 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar1);
        *piVar8 = *piVar8 + 1;
        kfree_skb(param_2);
        return 1;
      }
LAB_c06af9be:
      if (*(int *)(param_1 + 0x260) == 0) goto LAB_c06af9c8;
      goto LAB_c06afb0c;
    }
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x1e4) << 0x1c)) goto LAB_c06af9be;
LAB_c06afb74:
    bVar7 = bVar7 & 3;
    if (*(int *)(param_1 + 0x260) == 0) goto LAB_c06af9c8;
  }
  else {
    bVar7 = *(byte *)(param_2 + 0x65);
    bVar4 = bVar7 & 3;
    if (bVar4 != 2) goto LAB_c06af9a6;
LAB_c06afa18:
    uVar9 = *(uint *)(param_2 + 0x6c);
    uVar2 = csum_partial(*(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98),
                         (uint)*(ushort *)(param_2 + 0x96) - (uint)*(ushort *)(param_2 + 0x98),0);
    uVar6 = *(uint *)(param_2 + 0x54);
    iVar10 = uVar9 + ~uVar2 + (uint)CARRY4(uVar9,~uVar2);
    *(int *)(param_2 + 0x6c) = iVar10;
    iVar3 = *(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98);
    uVar2 = __csum_ipv6_magic(iVar3 + 8,iVar3 + 0x18,
                              uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 |
                              (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18,
                              (uint)*(byte *)(param_1 + 0xe) << 0x18,iVar10);
    bVar7 = *(byte *)(param_2 + 0x65);
    if (~(uVar2 + (uVar2 >> 0x10 | uVar2 << 0x10)) >> 0x10 == 0) {
      bVar7 = bVar7 & 0xfc | 1;
      *(byte *)(param_2 + 0x65) = bVar7;
      bVar4 = 1;
    }
    else {
      bVar4 = bVar7 & 3;
    }
    if (bVar4 != 1) goto LAB_c06af9aa;
LAB_c06afa84:
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x1e4) << 0x1c)) goto LAB_c06af9be;
    bVar7 = *(byte *)(param_2 + 0x65);
    if ((bVar7 & 3) != 1) {
      bVar5 = *(byte *)(param_2 + 0x66) & 4;
      if ((*(byte *)(param_2 + 0x66) & 4) == 0) {
        if ((bVar7 & 3) == 3) {
          iVar3 = *(int *)(param_2 + 0xa4);
          uVar2 = (uint)*(ushort *)(param_2 + 0x6c);
          iVar10 = *(int *)(param_2 + 0xa8);
          goto LAB_c06afb6a;
        }
        goto LAB_c06afb98;
      }
      goto LAB_c06afb74;
    }
    if (*(int *)(param_1 + 0x260) != 0) goto LAB_c06af9d2;
LAB_c06af9c8:
    if (*(int *)(param_1 + 0xb0) == 0) goto LAB_c06af9d2;
LAB_c06afb0c:
    bVar7 = *(byte *)(param_2 + 0x65) & 3;
    if (bVar7 == 1) goto LAB_c06af9d2;
    bVar5 = *(byte *)(param_2 + 0x66) & 4;
  }
  if ((bVar5 == 0) &&
     (((bVar7 != 3 ||
       ((int)((*(int *)(param_2 + 0xa4) - *(int *)(param_2 + 0xa8)) +
             (uint)*(ushort *)(param_2 + 0x6c)) < 0)) &&
      (iVar3 = __skb_checksum_complete(param_2), iVar3 != 0)))) {
    piVar8 = (int *)(param_1 + 0xa8);
    HintPreloadData(piVar8);
    do {
      ExclusiveAccess(piVar8);
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = *piVar8 + 1;
    kfree_skb(param_2);
    return 0;
  }
LAB_c06af9d2:
  uVar2 = *(uint *)(param_2 + 0x48);
  if (uVar2 != 0) {
    if (-1 < (int)(uVar2 << 0x1f)) {
      dst_release(uVar2 & 0xfffffffe);
    }
    *(undefined4 *)(param_2 + 0x48) = 0;
  }
  iVar3 = sock_queue_rcv_skb(param_1,param_2);
  if (iVar3 < 0) {
    kfree_skb(param_2);
    return 0;
  }
  return 0;
}
