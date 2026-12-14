// 功能：skb 发送核心路径：定位设备队列、选择发送队列、按 qdisc 状态走直发或入队，经 validate_xmit_skb 后由 dev_hard_start_xmit 交给驱动，并处理时间戳、NET_TX 抓包与错误回收。
// 名称：__dev_queue_xmit
// 地址：0xc0628b98
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __dev_queue_xmit(undefined4 *param_1,undefined4 param_2)

{
  bool bVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 **ppuVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int *piStack_50;
  undefined4 uStack_4c;
  int iStack_44;
  uint uStack_40;
  undefined4 *apuStack_3c [6];

  uStack_40 = 0xfffffff4;
  *(short *)((int)param_1 + 0x9a) = (short)param_1[0x2a] - (short)param_1[0x29];
  iVar8 = param_1[5];
  if ((int)((uint)*(byte *)(param_1[0x28] + 1) << 0x19) < 0) {
    __skb_tstamp_tx(param_1,0,param_1[4],1);
  }
  *(int *)(((uint)&piStack_50 & 0xffffe000) + 4) =
       *(int *)(((uint)&piStack_50 & 0xffffe000) + 4) + 0x200;
  iVar11 = param_1[0x15];
  iVar9 = param_1[0x28];
  param_1[6] = iVar11;
  if (*(short *)(iVar9 + 2) != 0) {
    uVar3 = (uint)*(ushort *)(iVar9 + 6);
    iVar10 = (uint)*(ushort *)((int)param_1 + 0x96) - (uint)*(ushort *)((int)param_1 + 0x9a);
    uVar2 = *(ushort *)(iVar9 + 4);
    ppuVar6 = (undefined4 **)((uint)*(ushort *)((int)param_1 + 0x96) + param_1[0x29]);
    if ((*(ushort *)(iVar9 + 6) & 0x21) == 0) {
      if ((iVar11 - param_1[0x16]) - ((int)ppuVar6 - param_1[0x2a]) < 8) {
        if (param_1 != (undefined4 *)0x0) {
          iVar4 = skb_copy_bits(param_1,(int)ppuVar6 - param_1[0x2a],apuStack_3c,8);
          iVar11 = param_1[6];
          uVar3 = (uint)*(ushort *)(iVar9 + 6);
          if (-1 < iVar4) goto LAB_c0628ec2;
        }
      }
      else if (ppuVar6 != (undefined4 **)0x0) {
LAB_c0628ec2:
        iVar10 = iVar10 + 8;
      }
    }
    else if ((iVar11 - param_1[0x16]) - ((int)ppuVar6 - param_1[0x2a]) < 0x14) {
      if (param_1 != (undefined4 *)0x0) {
        iVar11 = skb_copy_bits(param_1,(int)ppuVar6 - param_1[0x2a],apuStack_3c);
        if (-1 < iVar11) {
          iVar11 = param_1[6];
          ppuVar6 = apuStack_3c;
          uVar3 = (uint)*(ushort *)(iVar9 + 6);
          goto LAB_c0628c3e;
        }
        iVar11 = param_1[6];
        uVar3 = (uint)*(ushort *)(iVar9 + 6);
      }
    }
    else if (ppuVar6 != (undefined4 **)0x0) {
LAB_c0628c3e:
      iVar10 = iVar10 + (uint)(*(byte *)(ppuVar6 + 3) >> 4) * 4;
    }
    if ((int)(uVar3 << 0x1d) < 0) {
      uVar2 = __udivsi3((param_1[0x15] + -1 + (uint)*(ushort *)(iVar9 + 2)) - iVar10);
    }
    param_1[6] = iVar10 * (uVar2 - 1) + iVar11;
  }
  *(ushort *)((int)param_1 + 0x6a) = *(ushort *)((int)param_1 + 0x6a) & 0xcfff | 0x2000;
  if (*(int *)(iVar8 + 0x144) << 0x1a < 0) {
    uVar3 = param_1[0x12];
    if (uVar3 != 0) {
      if (-1 < (int)(uVar3 << 0x1f)) {
        dst_release(uVar3 & 0xfffffffe);
      }
      param_1[0x12] = 0;
    }
  }
  else if (((int)(param_1[0x12] << 0x1f) < 0) && (uVar3 = param_1[0x12] & 0xfffffffe, uVar3 != 0)) {
    piVar7 = (int *)(uVar3 + 0x40);
    param_1[0x12] = uVar3;
    HintPreloadData(piVar7);
    do {
      ExclusiveAccess(piVar7);
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = *piVar7 + 1;
  }
  iVar9 = netdev_pick_tx(iVar8,param_1,param_2);
  piVar7 = *(int **)(iVar9 + 4);
  iVar11 = *piVar7;
  if (iVar11 != 0) {
    apuStack_3c[0] = (undefined4 *)0x0;
    if (piVar7[5] != 0) {
      __qdisc_calculate_pkt_len(param_1);
    }
    if (piVar7[0x1f] << 0x1e < 0) {
      uVar3 = 1;
      *param_1 = apuStack_3c[0];
      apuStack_3c[0] = param_1;
    }
    else if (((piVar7[2] << 0x1d < 0) && (piVar7[0x15] == 0)) && (-1 < piVar7[0x19] << 0x1f)) {
      piVar7[0x19] = piVar7[0x19] + 1;
      uVar3 = param_1[6];
      uVar12 = 1;
      if (*(short *)(param_1[0x28] + 2) != 0) {
        uVar12 = (uint)*(ushort *)(param_1[0x28] + 4);
      }
      uVar5 = piVar7[0x16];
      piVar7[0x16] = uVar5 + uVar3;
      piVar7[0x17] = piVar7[0x17] + (uint)CARRY4(uVar5,uVar3);
      piVar7[0x18] = piVar7[0x18] + uVar12;
      piStack_50 = piVar7 + 0x16;
      uStack_4c = 1;
      iVar8 = sch_direct_xmit(param_1,piVar7,iVar8,iVar9);
      if (iVar8 == 0) {
        piVar7[0x19] = piVar7[0x19] + 1;
        uVar3 = 0;
      }
      else {
        uVar3 = 0;
        __qdisc_run(piVar7);
      }
    }
    else {
      uVar3 = (*(code *)*piVar7)(param_1,piVar7,apuStack_3c);
      uVar3 = uVar3 & 0xf;
      if ((piVar7[0x19] & 1U) == 0) {
        piVar7[0x19] = piVar7[0x19] + 1;
        __qdisc_run(piVar7);
      }
    }
    if (apuStack_3c[0] != (undefined4 *)0x0) {
      kfree_skb_list();
    }
    uStack_40 = uVar3;
    goto LAB_c0628d0a;
  }
  iStack_44 = iVar11;
  if (-1 < *(int *)(iVar8 + 0x140) << 0x1f) goto LAB_c0628dbe;
  if ((*(int *)(iVar9 + 0x38) == 0) || (10 < DAT_c082ef04)) {
    iVar9 = net_ratelimit();
    if (iVar9 != 0) {
      printk(&DAT_c0784450,iVar8);
    }
    goto LAB_c0628dbe;
  }
  param_1 = (undefined4 *)validate_xmit_skb(param_1,iVar8);
  if (param_1 == (undefined4 *)0x0) goto LAB_c0628d0a;
  if ((*(uint *)(iVar8 + 0x88) & 0x1000) == 0 && iStack_44 == 0) {
    *(int *)(iVar9 + 0x38) = iStack_44;
    if ((*(uint *)(iVar9 + 0x40) & 3) == 0) {
LAB_c0628ee4:
      DAT_c082ef04 = DAT_c082ef04 + 1;
      param_1 = (undefined4 *)dev_hard_start_xmit(param_1,iVar8,iVar9,&uStack_40);
      DAT_c082ef04 = DAT_c082ef04 + -1;
      if ((int)uStack_40 < 0xf) {
        if ((*(uint *)(iVar8 + 0x88) & 0x1000) == 0) {
          *(undefined4 *)(iVar9 + 0x38) = 0xffffffff;
        }
LAB_c0628d0a:
        __local_bh_enable_ip(0xc0628d0a,0x200);
        return uStack_40;
      }
    }
    if ((*(uint *)(iVar8 + 0x88) & 0x1000) == 0) {
      *(undefined4 *)(iVar9 + 0x38) = 0xffffffff;
    }
  }
  else if ((*(uint *)(iVar9 + 0x40) & 3) == 0) goto LAB_c0628ee4;
  iVar9 = net_ratelimit();
  if (iVar9 != 0) {
    printk(&DAT_c0784424,iVar8);
  }
LAB_c0628dbe:
  uStack_40 = 0xffffff9c;
  __local_bh_enable_ip(0xc0628dbe,0x200);
  piVar7 = (int *)(iVar8 + 0x128);
  HintPreloadData(piVar7);
  do {
    ExclusiveAccess(piVar7);
    bVar1 = (bool)hasExclusiveAccess(piVar7);
  } while (!bVar1);
  *piVar7 = *piVar7 + 1;
  kfree_skb_list(param_1);
  return uStack_40;
}
