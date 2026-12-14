// 功能：读取接收队列首个报文长度：在 bh 锁下扫描 sk_receive_queue，对未校验 skb 做校验和检查并摘除损坏报文，返回首个报文的有效长度，随后释放锁并回收接收内存。
// 名称：first_packet_length
// 地址：0xc067275c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ****** first_packet_length(int param_1)

{
  bool bVar1;
  int iVar2;
  int ******ppppppiVar3;
  byte bVar4;
  int ******ppppppiVar5;
  int *******pppppppiVar6;
  int *******pppppppiVar7;
  int ******ppppppiVar8;
  int *piVar9;
  undefined1 auStack_30 [4];
  int *******pppppppiStack_2c;
  int *******pppppppiStack_28;
  int iStack_24;

  *(int *)(((uint)auStack_30 & 0xffffe000) + 4) =
       *(int *)(((uint)auStack_30 & 0xffffe000) + 4) + 0x200;
  iStack_24 = 0;
  pppppppiVar6 = *(int ********)(param_1 + 0x7c);
  pppppppiStack_2c = (int *******)&pppppppiStack_2c;
  pppppppiStack_28 = (int *******)&pppppppiStack_2c;
  if ((int *******)(param_1 + 0x7c) != pppppppiVar6 && pppppppiVar6 != (int *******)0x0) {
    piVar9 = (int *)(param_1 + 0xa8);
    do {
      pppppppiVar7 = pppppppiVar6;
      bVar4 = *(byte *)((int)pppppppiVar7 + 0x65) & 3;
      if (((bVar4 == 1) || ((int)((uint)*(byte *)((int)pppppppiVar7 + 0x66) << 0x1d) < 0)) ||
         ((bVar4 == 3 &&
          (-1 < (int)((int)pppppppiVar7[0x29] +
                     ((uint)*(ushort *)(pppppppiVar7 + 0x1b) - (int)pppppppiVar7[0x2a])))))) {
LAB_c06727b2:
        if (pppppppiVar7 != (int *******)0x0) {
          ppppppiVar8 = pppppppiVar7[0x15];
          goto LAB_c06727b8;
        }
        break;
      }
      if ((int ******)(uint)*(ushort *)(pppppppiVar7 + 0xc) == pppppppiVar7[0x15]) {
        iVar2 = __skb_checksum_complete(pppppppiVar7);
      }
      else {
        iVar2 = __skb_checksum_complete_head();
      }
      if (iVar2 == 0) goto LAB_c06727b2;
      iRam0000001c = iRam0000001c + 1;
      _DAT_0000000c = _DAT_0000000c + 1;
      HintPreloadData(piVar9);
      do {
        ExclusiveAccess(piVar9);
        bVar1 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar1);
      *piVar9 = *piVar9 + 1;
      *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + -1;
      ppppppiVar8 = *pppppppiVar7;
      ppppppiVar3 = pppppppiVar7[1];
      *pppppppiVar7 = (int ******)0x0;
      pppppppiVar7[1] = (int ******)0x0;
      ppppppiVar8[1] = (int *****)ppppppiVar3;
      *ppppppiVar3 = (int *****)ppppppiVar8;
      *pppppppiVar7 = (int ******)&pppppppiStack_2c;
      pppppppiVar7[1] = (int ******)pppppppiStack_28;
      *pppppppiStack_28 = (int ******)pppppppiVar7;
      pppppppiVar6 = *(int ********)(param_1 + 0x7c);
      iStack_24 = iStack_24 + 1;
      pppppppiStack_28 = pppppppiVar7;
    } while (pppppppiVar6 != (int *******)0x0 && (int *******)(param_1 + 0x7c) != pppppppiVar6);
  }
  ppppppiVar8 = (int ******)0xffffffff;
LAB_c06727b8:
  __local_bh_enable_ip(0xc06727b8,0x200);
  if ((int ********)pppppppiStack_2c != &pppppppiStack_2c) {
    iVar2 = lock_sock_fast(param_1);
    while (((int ********)pppppppiStack_2c != &pppppppiStack_2c &&
           (pppppppiStack_2c != (int *******)0x0))) {
      ppppppiVar3 = *pppppppiStack_2c;
      ppppppiVar5 = pppppppiStack_2c[1];
      *pppppppiStack_2c = (int ******)0x0;
      pppppppiStack_2c[1] = (int ******)0x0;
      ppppppiVar3[1] = (int *****)ppppppiVar5;
      *ppppppiVar5 = (int *****)ppppppiVar3;
      iStack_24 = iStack_24 + -1;
      kfree_skb();
    }
    if ((*(int *)(*(int *)(param_1 + 0x20) + 0x5c) != 0) && (0x1000 < *(int *)(param_1 + 0x98))) {
      __sk_mem_reclaim(param_1,*(int *)(param_1 + 0x98) + -1);
    }
    if (iVar2 == 0) {
      __local_bh_enable_ip(0xc06728a2,0x200);
      return ppppppiVar8;
    }
    release_sock(param_1);
  }
  return ppppppiVar8;
}
