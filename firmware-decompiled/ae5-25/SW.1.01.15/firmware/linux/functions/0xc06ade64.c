// 功能：功能未能确认；可见对 __xfrm_policy_check、__skb_checksum_complete 的调用。
// 名称：udpv6_queue_rcv_skb
// 地址：0xc06ade64
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
udpv6_queue_rcv_skb(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  byte bVar5;
  undefined4 *puVar6;
  uint uVar7;

  uVar7 = (uint)*(byte *)(param_1 + 0x270);
  if (((((param_1 == 0) || (*(int *)(param_1 + 0xb8) == 0)) &&
       ((param_2[0x14] == 0 ||
        ((int)((uint)*(ushort *)((param_2[0x12] & 0xfffffffe) + 0x30) << 0x1d) < 0)))) ||
      (iVar2 = __xfrm_policy_check(param_1,0,param_2,10,param_4), iVar2 != 0)) &&
     (((-1 < (int)(uVar7 << 0x1d) || (*(char *)((int)param_2 + 0x32) == '\0')) ||
      ((*(ushort *)(param_1 + 0x26e) != 0 &&
       (*(ushort *)(param_1 + 0x26e) <= *(ushort *)(param_2 + 0xc))))))) {
    if ((((*(int *)(param_1 + 0xb0) != 0) &&
         (bVar5 = *(byte *)((int)param_2 + 0x65) & 3, bVar5 != 1)) &&
        (-1 < (int)((uint)*(byte *)((int)param_2 + 0x66) << 0x1d))) &&
       ((bVar5 != 3 ||
        ((int)((param_2[0x29] - param_2[0x2a]) + (uint)*(ushort *)(param_2 + 0x1b)) < 0)))) {
      if ((uint)*(ushort *)(param_2 + 0xc) == param_2[0x15]) {
        iVar2 = __skb_checksum_complete(param_2);
      }
      else {
        iVar2 = __skb_checksum_complete_head();
      }
      if (iVar2 != 0) {
        if (uVar7 == 0) {
          iRam0000001c = iRam0000001c + 1;
        }
        else {
          iRam0000001c = iRam0000001c + 1;
        }
        goto LAB_c06ae00c;
      }
    }
    iVar2 = sk_filter_trim_cap(param_1,param_2,8);
    if (iVar2 == 0) {
      if ((param_2[0x19] & 0x40300) == 0) {
        uVar3 = csum_partial(param_2[0x2a],8,param_2[0x1b]);
        param_2[0x1b] = uVar3;
      }
      skb_pull_rcsum(param_2,8);
      *(short *)(param_2 + 0xc) = *(short *)(param_2 + 0xc) + -8;
      if (*(uint *)(param_1 + 0xac) < (uint)(*(int *)(param_1 + 0x88) + *(int *)(param_1 + 0x8c))) {
        if (uVar7 == 0) {
          iRam00000014 = iRam00000014 + 1;
        }
        else {
          iRam00000014 = iRam00000014 + 1;
        }
      }
      else {
        uVar7 = param_2[0x12];
        if (uVar7 != 0) {
          if (-1 < (int)(uVar7 << 0x1f)) {
            dst_release(uVar7 & 0xfffffffe);
          }
          param_2[0x12] = 0;
        }
        if (*(int *)(param_1 + 0x70) == 0) {
          uVar3 = __udpv6_queue_rcv_skb(param_1,param_2);
          return uVar3;
        }
        if (((uint)(*(int *)(param_1 + 0x88) + *(int *)(param_1 + 0x8c)) <=
             *(uint *)(param_1 + 0xac)) &&
           ((-1 < *(char *)((int)param_2 + 0x62) || (*(int *)(param_1 + 0x50) << 0x10 < 0)))) {
          if (((int)(param_2[0x12] << 0x1f) < 0) && (uVar7 = param_2[0x12] & 0xfffffffe, uVar7 != 0)
             ) {
            if ((int)((uint)*(ushort *)(uVar7 + 0x30) << 0x1b) < 0) {
              piVar4 = (int *)(uVar7 + 0x40);
              HintPreloadData(piVar4);
              do {
                ExclusiveAccess(piVar4);
                iVar2 = *piVar4;
                if (iVar2 == 0) goto LAB_c06ae0d4;
                bVar1 = (bool)hasExclusiveAccess(piVar4);
              } while (!bVar1);
              *piVar4 = iVar2 + 1;
LAB_c06ae0d4:
              if (iVar2 == 0) {
                uVar7 = 0;
              }
            }
            else {
              piVar4 = (int *)(uVar7 + 0x40);
              HintPreloadData(piVar4);
              do {
                ExclusiveAccess(piVar4);
                bVar1 = (bool)hasExclusiveAccess(piVar4);
              } while (!bVar1);
              *piVar4 = *piVar4 + 1;
            }
            param_2[0x12] = uVar7;
            puVar6 = *(undefined4 **)(param_1 + 0x94);
          }
          else {
            puVar6 = *(undefined4 **)(param_1 + 0x94);
          }
          if (puVar6 == (undefined4 *)0x0) {
            *(undefined4 **)(param_1 + 0x90) = param_2;
          }
          else {
            *puVar6 = param_2;
          }
          *(undefined4 **)(param_1 + 0x94) = param_2;
          *param_2 = 0;
          *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + param_2[0x2b];
          return 0;
        }
      }
    }
  }
LAB_c06ae00c:
  _DAT_0000000c = _DAT_0000000c + 1;
  piVar4 = (int *)(param_1 + 0xa8);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = *piVar4 + 1;
  kfree_skb(param_2);
  return 0xffffffff;
}
