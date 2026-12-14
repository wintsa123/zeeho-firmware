// 功能：nfnetlink 接收入口：校验发送者能力，解析 nlmsghdr 的子系统 id，处理 NLMSG_BATCH 起止与事务错误回滚，逐条分发子系统消息并回 ACK，最后清理错误链。
// 名称：nfnetlink_rcv
// 地址：0xc064ada4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void nfnetlink_rcv(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  code *pcVar9;
  int *piVar10;
  uint *puVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  bool bVar16;
  bool bVar17;
  int aiStack_58 [2];
  undefined1 auStack_50 [4];
  int iStack_4c;
  undefined1 *puStack_48;
  int iStack_44;
  int iStack_40;
  undefined1 *puStack_3c;
  int iStack_38;
  uint uStack_34;
  uint uStack_30;
  int iStack_2c;

  puVar11 = *(uint **)(param_1 + 0xa8);
  if ((0xf < *puVar11) && (*puVar11 <= *(uint *)(param_1 + 0x54))) {
    iVar2 = netlink_net_capable(param_1,0xc);
    if (iVar2 == 0) {
      netlink_ack(param_1,puVar11,0xffffffff);
    }
    else {
      if ((short)puVar11[1] != 0x10) {
        netlink_rcv_skb(param_1,0xc064abe5);
        return;
      }
      uVar8 = *puVar11;
      uVar5 = *(uint *)(param_1 + 0x54);
      uVar4 = uVar8 + 3 & 0xfffffffc;
      if (uVar5 <= uVar4) {
        uVar4 = uVar5;
      }
      bVar17 = 0xe < uVar8;
      bVar16 = uVar8 == 0xf;
      if (0xf < uVar8) {
        bVar17 = 0x12 < uVar5;
        bVar16 = uVar5 == 0x13;
      }
      if (bVar17 && !bVar16) {
        skb_pull(param_1,uVar4);
        uVar1 = *(ushort *)((int)puVar11 + 0x12);
        if (uVar1 == 10) {
          iStack_40 = 0xa0;
          uStack_30 = 10;
        }
        else {
          uStack_30 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
          if (0xb < uStack_30) {
            netlink_ack(param_1,puVar11,0xffffffea);
            return;
          }
          iStack_40 = uStack_30 << 4;
        }
        iStack_40 = iStack_40 + -0x3f7b2ff4;
        iStack_4c = -0x3f7b2ff4;
        puStack_3c = &DAT_c082fb1c;
        iStack_38 = -0x3f7bdb6c;
        while (iVar2 = skb_clone(param_1,0x24000c0), iVar2 != 0) {
          if (*(uint *)(param_1 + 0xa4) < 0xff800000 &&
              (_DAT_c0842508 + 0x800000U & 0xff800000) <= *(uint *)(param_1 + 0xa4)) {
            *(undefined4 *)(iVar2 + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
          }
          iVar14 = iStack_4c + uStack_30 * 0x10;
          mutex_lock(iStack_40);
          iVar7 = iStack_40;
          iVar13 = *(int *)(iVar14 + 0xc);
          if (iVar13 == 0) {
            mutex_unlock(iStack_40);
            __request_module(1,"nfnetlink-subsys-%d",uStack_30);
            mutex_lock(iVar7);
            iVar13 = *(int *)(iVar14 + 0xc);
            if (iVar13 == 0) goto LAB_c064b05c;
          }
          if ((*(int *)(iVar13 + 0xc) == 0) ||
             (pcVar9 = *(code **)(iVar13 + 0x10), pcVar9 == (code *)0x0)) {
LAB_c064b05c:
            mutex_unlock(iStack_40);
            netlink_ack(param_1,puVar11,0xffffffa1);
            kfree_skb(iVar2);
            return;
          }
          uVar4 = *(uint *)(iVar2 + 0x54);
          if (uVar4 < 0x10) {
LAB_c064b0c6:
            (*pcVar9)(&DAT_c082e2c8,param_1);
LAB_c064b0d2:
            piVar10 = (int *)*DAT_c082fb38;
            piVar15 = DAT_c082fb38;
            if ((int **)DAT_c082fb38 != &DAT_c082fb38) {
              do {
                piVar12 = piVar10;
                netlink_ack(param_1,piVar15[2],piVar15[3]);
                iVar7 = *piVar15;
                piVar10 = (int *)piVar15[1];
                *(int **)(iVar7 + 4) = piVar10;
                *piVar10 = iVar7;
                *piVar15 = 0x100;
                piVar15[1] = 0x200;
                kfree(piVar15);
                piVar10 = (int *)*piVar12;
                piVar15 = piVar12;
              } while ((int **)piVar12 != &DAT_c082fb38);
            }
            mutex_unlock(iStack_40);
            kfree_skb(iVar2);
            return;
          }
          uStack_34 = 0;
          iStack_44 = param_1;
          iStack_2c = iVar13;
          do {
            iVar7 = iStack_2c;
            param_1 = iStack_44;
            puVar11 = *(uint **)(iVar2 + 0xa8);
            uVar5 = *puVar11;
            if (uVar5 < 0x14 || uVar4 < uVar5) {
LAB_c064aff6:
              nfnl_err_reset_constprop_0();
              uVar4 = uStack_34 | 1;
              uVar5 = uStack_34 & 4;
              goto LAB_c064b00a;
            }
            if ((int)((uint)*(ushort *)((int)puVar11 + 6) << 0x1f) < 0) {
              uVar1 = (ushort)puVar11[1];
              if (uVar1 == 0x10) goto LAB_c064aff6;
              if (uVar1 == 0x11) {
                uVar4 = uStack_34 | 2;
                uVar5 = uStack_34 & 4;
                goto LAB_c064b00a;
              }
              if ((((uVar1 < 0x10) || (uStack_30 != uVar1 >> 8)) ||
                  (uVar4 = (uint)(byte)puVar11[1], *(byte *)(iStack_2c + 5) <= uVar4)) ||
                 (iVar7 = *(int *)(iStack_2c + 8) + uVar4 * 0x14, iVar7 == 0)) goto LAB_c064af9c;
              uVar1 = *(ushort *)(iVar7 + 0x10);
              iVar13 = -((uint)uVar1 * 4 + 0xb & 0xfffffff8);
              piVar10 = (int *)((int)aiStack_58 + iVar13);
              puStack_48 = auStack_50 + iVar13;
              *piVar10 = *(int *)(iVar7 + 0xc);
              iVar13 = nla_parse(auStack_50 + iVar13,(uint)uVar1,puVar11 + 5,uVar5 - 0x14);
              if (iVar13 < 0) goto LAB_c064afa0;
              pcVar9 = *(code **)(iVar7 + 8);
              if (pcVar9 == (code *)0x0) {
LAB_c064af54:
                if ((*(ushort *)((int)puVar11 + 6) & 4) != 0 || iVar13 != 0) goto LAB_c064afa0;
              }
              else {
                *piVar10 = (int)puStack_48;
                iVar13 = (*pcVar9)(&DAT_c082e2c8,0,iVar2,puVar11);
                if (iVar13 != -0xb) goto LAB_c064af54;
                uStack_34 = uStack_34 | 4;
              }
            }
            else {
LAB_c064af9c:
              iVar13 = -0x16;
LAB_c064afa0:
              puVar3 = (undefined4 *)kmem_cache_alloc(*(undefined4 *)(iStack_38 + 0x18),0x24000c0);
              iVar7 = iStack_2c;
              param_1 = iStack_44;
              if (puVar3 == (undefined4 *)0x0) {
                nfnl_err_reset_constprop_0();
                netlink_ack(param_1,*(undefined4 *)(param_1 + 0xa8),0xfffffff4);
                uVar4 = uStack_34 | 1;
                uVar5 = uStack_34 & 4;
                goto LAB_c064b00a;
              }
              puVar3[2] = puVar11;
              puVar3[3] = iVar13;
              puVar6 = *(undefined4 **)(puStack_3c + 0x20);
              *(undefined4 **)(puStack_3c + 0x20) = puVar3;
              *puVar3 = &DAT_c082fb38;
              puVar3[1] = puVar6;
              *puVar6 = puVar3;
              if (iVar13 != 0) {
                uStack_34 = uStack_34 | 1;
              }
            }
            uVar5 = *puVar11 + 3 & 0xfffffffc;
            uVar4 = *(uint *)(iVar2 + 0x54);
            if (uVar5 <= *(uint *)(iVar2 + 0x54)) {
              uVar4 = uVar5;
            }
            skb_pull(iVar2,uVar4);
            uVar4 = *(uint *)(iVar2 + 0x54);
          } while (0xf < uVar4);
          uVar5 = uStack_34 & 4;
          uVar4 = uStack_34;
          iVar7 = iStack_2c;
          param_1 = iStack_44;
LAB_c064b00a:
          if (uVar5 == 0) {
            if (uVar4 == 2) {
              (**(code **)(iVar7 + 0xc))(&DAT_c082e2c8,param_1);
              goto LAB_c064b0d2;
            }
            pcVar9 = *(code **)(iVar7 + 0x10);
            goto LAB_c064b0c6;
          }
          (**(code **)(iVar7 + 0x10))(&DAT_c082e2c8,param_1);
          nfnl_err_reset_constprop_0();
          mutex_unlock(iStack_40);
          kfree_skb(iVar2);
        }
        netlink_ack(param_1,puVar11,0xfffffff4);
      }
    }
  }
  return;
}
