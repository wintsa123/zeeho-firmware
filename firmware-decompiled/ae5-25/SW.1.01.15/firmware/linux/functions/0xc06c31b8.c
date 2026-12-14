// 功能：配置或释放 PACKET_RX_RING/TX_RING：校验块大小与块数(页对齐、帧大小、TPACKET 版本)，按 pg_vec 分配每块页面(__get_free_pages/vmalloc/__kmalloc)，计算帧指针并填充 tx_ring/rx_ring，加 rtnl 锁暂停包接收、注册钩子，替换后 free_pg_vec 释放旧环。
// 名称：packet_set_ring
// 地址：0xc06c31b8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 packet_set_ring(int param_1,uint *param_2,uint param_3,uint param_4)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  uint uVar10;
  char cVar11;
  int *piVar12;
  bool bVar13;
  undefined1 auStack_90 [4];
  uint uStack_8c;
  uint uStack_88;
  int *piStack_84;
  int iStack_80;
  int *piStack_7c;
  int *piStack_78;
  int iStack_74;
  undefined1 auStack_70 [4];
  uint uStack_6c;

  uStack_8c = param_4;
  if (((param_3 ^ 1) & param_4) == 0) {
    if (param_4 != 0) goto LAB_c06c31da;
    iStack_80 = param_1 + 0x7c;
    piVar9 = (int *)(param_1 + 0x1d8);
  }
  else {
    if (1 < *(uint *)(param_1 + 0x318)) {
      iVar3 = net_ratelimit();
      if (iVar3 == 0) {
        return 0xffffffea;
      }
      printk(&DAT_c078bafc);
      return 0xffffffea;
    }
LAB_c06c31da:
    piVar9 = (int *)(param_1 + 0x260);
    iStack_80 = param_1 + 0xd4;
  }
  if ((param_3 == 0) &&
     ((*(int *)(param_1 + 0x314) != 0 ||
      (((int *)piVar9[8] != (int *)0x0 && (*(int *)piVar9[8] != 0)))))) {
LAB_c06c3556:
    uVar7 = 0xfffffff0;
  }
  else {
    if (param_2[1] == 0) {
      if (param_2[3] != 0) {
        return 0xffffffea;
      }
      uStack_88 = 0;
      piStack_84 = (int *)0x0;
    }
    else {
      if (*piVar9 != 0) goto LAB_c06c3556;
      uVar5 = *(uint *)(param_1 + 0x318);
      if (uVar5 < 2) {
        *(undefined4 *)(param_1 + 0x31c) = 0x34;
      }
      else if (uVar5 == 2) {
        *(undefined4 *)(param_1 + 0x31c) = 0x44;
      }
      uVar10 = *param_2;
      if (((int)uVar10 < 1) || ((uVar10 & 0xfff) != 0)) {
        return 0xffffffea;
      }
      uVar2 = *(int *)(param_1 + 0x31c) + *(int *)(param_1 + 800);
      if (1 < uVar5) {
        uVar5 = param_2[5] + 7 & 0xfffffff8;
        uVar6 = uVar5 + uVar2;
        cVar11 = (0xfffffff8 < param_2[5]) + CARRY4(uVar5,uVar2) + (0xffffffcf < uVar6);
        bVar13 = cVar11 == '\0';
        if (cVar11 == '\0') {
          bVar13 = uVar6 + 0x30 <= uVar10;
        }
        if (!bVar13) {
          return 0xffffffea;
        }
      }
      uVar5 = param_2[2];
      if (uVar5 < uVar2) {
        return 0xffffffea;
      }
      if ((uVar5 & 0xf) != 0) {
        return 0xffffffea;
      }
      uVar2 = __udivsi3(uVar10,uVar5);
      piVar9[2] = uVar2;
      if (uVar10 < uVar5) {
        return 0xffffffea;
      }
      uVar5 = param_2[1];
      if ((int)((ulonglong)uVar5 * (ulonglong)uVar2 >> 0x20) != 0) {
        return 0xffffffea;
      }
      if (uVar5 * uVar2 != param_2[3]) {
        return 0xffffffea;
      }
      uVar10 = 0x20 - LZCOUNT(*param_2 - 1 >> 0xc);
      if ((uVar5 >> 0x1e != 0) ||
         (uStack_88 = uVar10,
         piStack_84 = (int *)__kmalloc(uVar5 << 2,0x24082c0,
                                       (int)((ulonglong)uVar5 * (ulonglong)uVar2)),
         piStack_84 == (int *)0x0)) {
        return 0xfffffff4;
      }
      if (uVar5 != 0) {
        piStack_7c = (int *)0x240c2c0;
        uVar2 = 0;
        piVar12 = piStack_84;
        piStack_78 = piVar9;
        iStack_74 = param_1;
        do {
          iVar3 = __get_free_pages(0x240d2c0,uVar10);
          if (((iVar3 == 0) && (iVar3 = vzalloc(0x1000 << (uVar10 & 0xff)), iVar3 == 0)) &&
             (iVar3 = __get_free_pages(piStack_7c,uVar10), iVar3 == 0)) {
            *piVar12 = 0;
            free_pg_vec(piStack_84,uVar10,uVar5);
            return 0xfffffff4;
          }
          uVar2 = uVar2 + 1;
          *piVar12 = iVar3;
          piVar12 = piVar12 + 1;
        } while (uVar2 != uVar5);
        param_1 = iStack_74;
        piVar9 = piStack_78;
      }
      if (*(int *)(param_1 + 0x318) == 2) {
        uVar5 = (uStack_8c ^ 1) & 1;
      }
      else {
        uVar5 = 0;
      }
      if (uVar5 != 0) {
        piStack_7c = piVar9 + 10;
        __memzero(piStack_7c,0x60);
        iVar3 = *piStack_84;
        piVar9[10] = (int)piStack_84;
        piVar9[0x14] = 1;
        piVar9[0x15] = 0;
        piVar9[0xf] = iVar3;
        piVar9[0x11] = *param_2;
        piVar9[0x13] = param_2[1];
        piVar9[0xc] = *(int *)(param_1 + 0x31c);
        uVar7 = *(undefined4 *)(param_1 + 0x318);
        *(undefined2 *)((int)piVar9 + 0x3a) = 0;
        *(short *)((int)piVar9 + 0x6a) = (short)uVar7;
        *(undefined4 *)(param_1 + 0x1d4) = 0;
        uVar5 = param_2[4];
        if (uVar5 == 0) {
          uVar5 = *param_2;
          rtnl_lock();
          iVar4 = __dev_get_by_index(&DAT_c082e2c8,*(undefined4 *)(param_1 + 0x304));
          if (iVar4 == 0) {
            rtnl_unlock();
            uVar5 = 8;
          }
          else {
            iVar4 = __ethtool_get_link_ksettings(iVar4,auStack_70);
            rtnl_unlock();
            if ((iVar4 == 0) && (uStack_6c - 1000 < 0xfffffc17)) {
              uVar2 = uVar5 * 8;
              uVar10 = uVar2 & ~((int)uVar2 >> 0x20);
              if (((byte)(uVar5 >> 0x18) & 0x1f) >> 4 != 0) {
                uVar10 = uVar2 + 0xfffff;
              }
              iVar4 = __udivsi3((int)uVar10 >> 0x14,uStack_6c / 1000);
              uVar5 = iVar4 + 1U & 0xffff;
            }
            else {
              uVar5 = 8;
            }
          }
          *(short *)(piVar9 + 0x1a) = (short)uVar5;
        }
        else {
          *(short *)(piVar9 + 0x1a) = (short)uVar5;
          uVar5 = uVar5 & 0xffff;
        }
        iVar4 = __msecs_to_jiffies(uVar5);
        piVar9[0x1b] = iVar4;
        uVar5 = param_2[5];
        *(short *)(piVar9 + 0xe) = (short)uVar5;
        piVar9[0x12] = (-0x30 - ((uVar5 & 0xffff) + 7 & 0xfffffff8)) + piVar9[0x11];
        piVar9[0xb] = param_2[6];
        init_timer_key(param_1 + 0x248,0,0);
        *(int *)(param_1 + 600) = param_1;
        *(undefined4 *)(param_1 + 0x250) = 0xffff8ad0;
        *(undefined4 *)(param_1 + 0x254) = 0xc06c0c2d;
        prb_open_block(piStack_7c,iVar3);
      }
    }
    iVar3 = *(int *)(param_1 + 0x2f8);
    uVar1 = *(undefined2 *)(param_1 + 0x308);
    if (iVar3 != 0) {
      *(undefined2 *)(param_1 + 0x308) = 0;
      __unregister_prot_hook(param_1);
    }
    synchronize_net();
    mutex_lock(param_1 + 0x2ec);
    if ((param_3 == 0) && (*(int *)(param_1 + 0x314) != 0)) {
      uVar7 = 0xfffffff0;
      piVar12 = piStack_84;
    }
    else {
      *(int *)(((uint)auStack_90 & 0xffffe000) + 4) =
           *(int *)(((uint)auStack_90 & 0xffffe000) + 4) + 0x200;
      uVar7 = 0;
      piVar12 = (int *)*piVar9;
      *piVar9 = (int)piStack_84;
      uVar5 = param_2[3];
      piVar9[1] = 0;
      piVar9[4] = uVar5 - 1;
      piVar9[3] = param_2[2];
      __local_bh_enable_ip(0xc06c3394,0x200);
      uVar5 = piVar9[5];
      uVar10 = piVar9[7];
      piVar9[5] = uStack_88;
      uVar8 = 0xc06c2b59;
      piVar9[7] = param_2[1];
      param_2[1] = uVar10;
      piVar9[6] = *param_2 >> 0xc;
      if (*(int *)(param_1 + 0x1d8) == 0) {
        uVar8 = 0xc06c0689;
      }
      *(undefined4 *)(param_1 + 0x344) = uVar8;
      uStack_88 = uVar5;
      skb_queue_purge(iStack_80);
      if (*(int *)(param_1 + 0x314) == 0) {
        uVar7 = 0;
      }
      else {
        printk(&DAT_c078bb1c,*(undefined4 *)(param_1 + 0x314));
      }
    }
    mutex_unlock(param_1 + 0x2ec);
    if ((iVar3 != 0) && (*(undefined2 *)(param_1 + 0x308) = uVar1, *(int *)(param_1 + 0x2f8) == 0))
    {
      __register_prot_hook_part_0(param_1);
    }
    if (piVar12 != (int *)0x0) {
      if (*(uint *)(param_1 + 0x318) < 2) {
        uVar5 = 0;
      }
      else {
        uVar5 = (uStack_8c ^ 1) & 1;
      }
      if (uVar5 != 0) {
        *(int *)(((uint)auStack_90 & 0xffffe000) + 4) =
             *(int *)(((uint)auStack_90 & 0xffffe000) + 4) + 0x200;
        *(undefined1 *)(param_1 + 0x20d) = 1;
        __local_bh_enable_ip(0xc06c355c,0x200);
        del_timer(param_1 + 0x248);
      }
      free_pg_vec(piVar12,uStack_88,param_2[1]);
    }
  }
  return uVar7;
}
