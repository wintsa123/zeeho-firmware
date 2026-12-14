// 功能：TPACKET 环形缓冲接收函数：校验 tp_version（非法时打印 TPACKET version not supported），执行 run_filter 包过滤，V3 用 prb_fill_curr_block/retire_current_block/dispatch_next_block 管理块，V1/V2 用 packet_lookup_frame 找空闲帧并回填 tpacket 头的长度/地址/时间戳/状态，最后 __packet_set_status 发布给用户态；无空间则 consume_skb 丢弃。
// 名称：tpacket_rcv
// 地址：0xc06c2b58
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 tpacket_rcv(int *param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  code *pcVar10;
  undefined4 uVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  undefined2 *puVar16;
  int *piVar17;
  undefined2 uVar18;
  bool bVar19;
  int iStack_64;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_50;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 auStack_38 [2];
  int iStack_30;

  if ((*(byte *)(param_1 + 0x19) & 7) == 5) goto LAB_c06c2db0;
  iVar13 = *(int *)(param_3 + 0x10);
  uVar14 = param_1[0x15];
  iStack_64 = param_1[0x2a];
  if (*(int *)(param_2 + 0x13c) == 0) {
LAB_c06c2b94:
    uVar15 = uVar14;
  }
  else if (*(short *)(iVar13 + 0xe2) == 2) {
    if ((*(byte *)(param_1 + 0x19) & 7) != 4) goto LAB_c06c2b94;
    skb_pull(param_1,(param_1[0x29] + (uint)*(ushort *)(param_1 + 0x26)) - iStack_64);
    uVar15 = param_1[0x15];
  }
  else {
    skb_push(param_1,iStack_64 - (param_1[0x29] + (uint)*(ushort *)((int)param_1 + 0x9a)));
    uVar15 = param_1[0x15];
  }
  uVar4 = run_filter(param_1,iVar13,uVar15);
  if (uVar4 != 0) {
    uVar5 = *(byte *)((int)param_1 + 0x65) & 3;
    if (uVar5 == 3) {
      uStack_5c = 9;
      if (uVar15 <= uVar4) {
        uVar4 = uVar15;
      }
      if (*(short *)(iVar13 + 0xe2) != 2) goto LAB_c06c2be2;
LAB_c06c2f72:
      uStack_50 = 0;
      uStack_58 = (*(int *)(iVar13 + 0x31c) + 0xfU & 0xfffffff0) + *(int *)(iVar13 + 800) + 0x10;
      uVar18 = (undefined2)uStack_58;
    }
    else {
      if ((*(byte *)(param_1 + 0x19) & 7) == 4) {
        uStack_5c = 1;
      }
      else if (uVar5 - 1 < 2) {
        uStack_5c = 0x81;
      }
      else if ((*(byte *)((int)param_1 + 0x66) & 4) == 0) {
        uStack_5c = 1;
      }
      else {
        uStack_5c = 0x81;
      }
      if (uVar15 <= uVar4) {
        uVar4 = uVar15;
      }
      if (*(short *)(iVar13 + 0xe2) == 2) goto LAB_c06c2f72;
LAB_c06c2be2:
      uVar15 = ((uint)*(ushort *)(param_1 + 0x26) + param_1[0x29]) - param_1[0x2a];
      if (uVar15 < 0x10) {
        uVar5 = *(int *)(iVar13 + 0x31c) + 0x1f;
      }
      else {
        uVar5 = *(int *)(iVar13 + 0x31c) + 0xf + uVar15;
      }
      uVar5 = (uVar5 & 0xfffffff0) + *(int *)(iVar13 + 800);
      bVar19 = (*(byte *)(iVar13 + 0x2fc) & 4) == 0;
      if (bVar19) {
        uStack_50 = *(byte *)(iVar13 + 0x2fc) & 4;
      }
      uStack_58 = uVar5 & 0xffff;
      if (!bVar19) {
        uStack_50 = 1;
        uStack_58 = (uint)(ushort)((short)uVar5 + 10);
      }
      uVar18 = (undefined2)uStack_58;
      uStack_58 = uStack_58 - uVar15;
    }
    uStack_58 = uStack_58 & 0xffff;
    uVar15 = uVar4;
    if (*(uint *)(iVar13 + 0x318) < 2) {
      uVar5 = *(uint *)(iVar13 + 0x1e4);
      uVar6 = uStack_58 + uVar4;
      if (uStack_58 + uVar4 <= uVar5) goto LAB_c06c2c44;
      piVar17 = (int *)0x0;
      if (*(int *)(iVar13 + 0x2e8) != 0) {
        if (*(int *)(iVar13 + 0x88) < *(int *)(iVar13 + 0xac)) {
          if (param_1[0x2c] == 1) {
            piVar17 = param_1 + 0x2c;
            HintPreloadData(piVar17);
            do {
              ExclusiveAccess(piVar17);
              bVar19 = (bool)hasExclusiveAccess(piVar17);
            } while (!bVar19);
            *piVar17 = *piVar17 + 1;
            iStack_64 = param_1[0x2a];
            piVar17 = param_1;
          }
          else {
            piVar17 = (int *)skb_clone(param_1,0x2080020);
          }
          if (piVar17 != (int *)0x0) {
            if ((code *)piVar17[0x13] == (code *)0x0) {
              if (piVar17[4] != 0) goto LAB_c06c2ce8;
            }
            else {
              (*(code *)piVar17[0x13])(piVar17);
            }
            piVar12 = (int *)(iVar13 + 0x88);
            piVar17[4] = iVar13;
            HintPreloadData(piVar12);
            piVar17[0x13] = -0x3f9e7cf3;
            do {
              ExclusiveAccess(piVar12);
              bVar19 = (bool)hasExclusiveAccess(piVar12);
            } while (!bVar19);
            *piVar12 = *piVar12 + piVar17[0x2b];
            if (*(int *)(*(int *)(iVar13 + 0x20) + 0x5c) != 0) {
              uVar5 = *(uint *)(iVar13 + 0x1e4);
              *(int *)(iVar13 + 0x98) = *(int *)(iVar13 + 0x98) - piVar17[0x2b];
              goto LAB_c06c2ef2;
            }
          }
          uVar5 = *(uint *)(iVar13 + 0x1e4);
        }
        else {
          piVar17 = (int *)0x0;
        }
      }
LAB_c06c2ef2:
      uVar15 = uVar5 - uStack_58;
      if ((int)uVar15 < 0) {
        uStack_50 = 0;
        uVar15 = 0;
        uVar5 = uStack_58;
      }
      else {
      }
    }
    else {
      uVar5 = *(uint *)(iVar13 + 0x220);
      uVar6 = uStack_58 + uVar4;
      if (uVar5 < uStack_58 + uVar4) {
        uVar15 = uVar5 - uStack_58;
        if (DAT_c0803a68 == '\0') {
          DAT_c0803a68 = '\x01';
          printk(&DAT_c078ba98,uVar4,uVar15,uStack_58);
        }
        uVar6 = uVar5;
        if ((int)uVar15 < 0) {
          piVar17 = (int *)0x0;
          uVar15 = 0;
          uStack_50 = 0;
          uStack_58 = *(uint *)(iVar13 + 0x220) & 0xffff;
          uVar5 = uStack_58;
          goto LAB_c06c2c46;
        }
      }
LAB_c06c2c44:
      piVar17 = (int *)0x0;
      uVar5 = uVar6;
    }
LAB_c06c2c46:
    if (*(uint *)(iVar13 + 0x318) < 2) {
      uVar4 = packet_lookup_frame(iVar13,iVar13 + 0x1d8,*(undefined4 *)(iVar13 + 0x1dc),0);
LAB_c06c2c62:
      if (uVar4 == 0) goto LAB_c06c2fa4;
    }
    else {
      if (*(uint *)(iVar13 + 0x318) != 2) {
        warn_slowpath_fmt("net/packet/af_packet.c",0x464,"TPACKET version not supported\n");
        goto LAB_c06c2ce8;
      }
      iVar8 = iVar13 + 0x200;
      iVar9 = *(int *)(*(int *)(iVar13 + 0x200) + (uint)*(ushort *)(iVar13 + 0x20e) * 4);
      if (*(char *)(iVar13 + 0x20c) != '\0') {
        if (*(int *)(iVar9 + 8) << 0x1f < 0) goto LAB_c06c2fa4;
        prb_open_block(iVar8,iVar9);
      }
      uVar4 = *(uint *)(iVar13 + 0x234);
      *(int **)(iVar13 + 0x238) = param_1;
      if ((uVar5 + 7 & 0xfffffff8) + uVar4 < (uint)(*(int *)(iVar13 + 0x21c) + iVar9)) {
        prb_fill_curr_block(uVar4,iVar8);
        goto LAB_c06c2c62;
      }
      prb_retire_current_block(iVar8,iVar13,0);
      uVar4 = prb_dispatch_next_block(iVar8,iVar13);
      if (uVar4 == 0) goto LAB_c06c2fa4;
      prb_fill_curr_block(uVar4,iVar8,
                          *(undefined4 *)
                           (*(int *)(iVar13 + 0x200) + (uint)*(ushort *)(iVar13 + 0x20e) * 4),uVar5)
      ;
    }
    if (*(uint *)(iVar13 + 0x318) < 2) {
      if (*(int *)(iVar13 + 0x1dc) == *(int *)(iVar13 + 0x1e8)) {
        iVar8 = 0;
      }
      else {
        iVar8 = *(int *)(iVar13 + 0x1dc) + 1;
      }
      *(int *)(iVar13 + 0x1dc) = iVar8;
      if (*(int *)(iVar13 + 0x1d0) != 0) {
        uStack_5c = uStack_5c | 4;
      }
    }
    if ((uStack_50 != 0) &&
       (iVar8 = __packet_rcv_vnet(param_1,(uStack_58 - 10) + uVar4), iVar8 != 0)) {
LAB_c06c2fa4:
      *(int *)(iVar13 + 0x1d0) = *(int *)(iVar13 + 0x1d0) + 1;
      (**(code **)(iVar13 + 0x1a8))(iVar13);
      kfree_skb(piVar17);
      if ((iStack_64 != param_1[0x2a]) && (param_1[0x2c] != 1)) {
        param_1[0x2a] = iStack_64;
        param_1[0x15] = uVar14;
      }
      kfree_skb(param_1);
      return 0;
    }
    *(int *)(iVar13 + 0x1cc) = *(int *)(iVar13 + 0x1cc) + 1;
    if (piVar17 != (int *)0x0) {
      puVar7 = *(undefined4 **)(iVar13 + 0x80);
      uStack_5c = uStack_5c | 2;
      *piVar17 = iVar13 + 0x7c;
      piVar17[1] = (int)puVar7;
      *puVar7 = piVar17;
      *(int **)(iVar13 + 0x80) = piVar17;
      *(int *)(iVar13 + 0x84) = *(int *)(iVar13 + 0x84) + 1;
    }
    skb_copy_bits(param_1,0,uStack_58 + uVar4,uVar15);
    uVar5 = tpacket_get_timestamp(param_1,&uStack_40,*(undefined4 *)(iVar13 + 0x324));
    if (uVar5 == 0) {
      getnstimeofday64(auStack_38);
      uStack_40 = auStack_38[0];
      iStack_3c = iStack_30;
    }
    iVar8 = *(int *)(iVar13 + 0x318);
    uStack_5c = uStack_5c | uVar5;
    uVar2 = (undefined2)uStack_58;
    if (iVar8 == 1) {
      iVar8 = param_1[0x15];
      *(undefined2 *)(uVar4 + 0xc) = uVar2;
      *(int *)(uVar4 + 4) = iVar8;
      *(uint *)(uVar4 + 8) = uVar15;
      *(undefined2 *)(uVar4 + 0xe) = uVar18;
      *(undefined4 *)(uVar4 + 0x10) = uStack_40;
      *(int *)(uVar4 + 0x14) = iStack_3c;
      uVar1 = *(ushort *)((int)param_1 + 0x7e);
      if ((uVar1 & 0x1000) == 0) {
        *(uint *)(uVar4 + 0x18) = uVar1 & 0x1000;
      }
      else {
        *(ushort *)(uVar4 + 0x18) = uVar1 & 0xefff;
        uStack_5c = uStack_5c | 0x50;
        *(ushort *)(uVar4 + 0x1a) =
             *(ushort *)(param_1 + 0x1f) << 8 | *(ushort *)(param_1 + 0x1f) >> 8;
      }
      __memzero(uVar4 + 0x1c,4);
      iVar8 = 0x20;
    }
    else if (iVar8 == 2) {
      *(uint *)(uVar4 + 0x14) = *(uint *)(uVar4 + 0x14) | uStack_5c;
      iVar8 = param_1[0x15];
      *(undefined4 *)(uVar4 + 4) = uStack_40;
      *(uint *)(uVar4 + 0xc) = uVar15;
      *(int *)(uVar4 + 0x10) = iVar8;
      *(undefined2 *)(uVar4 + 0x18) = uVar2;
      iVar8 = 0x30;
      *(undefined2 *)(uVar4 + 0x1a) = uVar18;
      *(int *)(uVar4 + 8) = iStack_3c;
      __memzero(uVar4 + 0x28,8);
    }
    else {
      if (iVar8 != 0) {
LAB_c06c2ce8:
                    /* WARNING: Does not return */
        pcVar10 = (code *)software_udf(2,0xc06c2ce8);
        (*pcVar10)();
      }
      iVar9 = param_1[0x15];
      *(undefined2 *)(uVar4 + 0xc) = uVar2;
      iVar8 = 0x20;
      *(int *)(uVar4 + 4) = iVar9;
      *(uint *)(uVar4 + 8) = uVar15;
      *(undefined2 *)(uVar4 + 0xe) = uVar18;
      *(undefined4 *)(uVar4 + 0x10) = uStack_40;
      *(int *)(uVar4 + 0x14) = iStack_3c / 1000;
    }
    puVar16 = (undefined2 *)(iVar8 + uVar4);
    uVar3 = 0;
    if (*(int *)(param_1[5] + 0x13c) != 0) {
      pcVar10 = *(code **)(*(int *)(param_1[5] + 0x13c) + 4);
      uVar3 = 0;
      if (pcVar10 != (code *)0x0) {
        uVar3 = (*pcVar10)(param_1,puVar16 + 6);
      }
    }
    *(undefined1 *)((int)puVar16 + 0xb) = uVar3;
    *puVar16 = 0x11;
    puVar16[4] = *(undefined2 *)(param_2 + 0x154);
    puVar16[1] = (short)param_1[0x25];
    *(byte *)(puVar16 + 5) = *(byte *)(param_1 + 0x19) & 7;
    if ((int)((uint)*(byte *)(iVar13 + 0x2fc) << 0x1e) < 0) {
      uVar11 = *(undefined4 *)(param_4 + 0xc0);
    }
    else {
      uVar11 = *(undefined4 *)(param_2 + 0xc0);
    }
    *(undefined4 *)(puVar16 + 2) = uVar11;
    if ((*(uint *)(iVar13 + 0x318) < 2) &&
       (uVar15 = uStack_58 + uVar15 + 0xfff + uVar4 & 0xfffff000, uVar4 < uVar15)) {
      uVar5 = uVar4;
      do {
        if (uVar5 < 0xff800000 && (_DAT_c0842508 + 0x800000U & 0xff800000) <= uVar5) {
          iVar8 = vmalloc_to_page(uVar5);
        }
        else {
          iVar8 = _DAT_c08424f8 + (uVar5 + 0x40000000 >> 0xc) * 0x20;
        }
        uVar5 = uVar5 + 0x1000;
        flush_dcache_page(iVar8);
      } while (uVar5 < uVar15);
    }
    if (*(uint *)(iVar13 + 0x318) < 2) {
      __packet_set_status(iVar13,uVar4,uStack_5c);
      (**(code **)(iVar13 + 0x1a8))(iVar13);
    }
    else {
      piVar17 = (int *)(iVar13 + 0x23c);
      HintPreloadData(piVar17);
      do {
        ExclusiveAccess(piVar17);
        bVar19 = (bool)hasExclusiveAccess(piVar17);
      } while (!bVar19);
      *piVar17 = *piVar17 + -1;
    }
  }
  if ((iStack_64 != param_1[0x2a]) && (param_1[0x2c] != 1)) {
    param_1[0x2a] = iStack_64;
    param_1[0x15] = uVar14;
  }
LAB_c06c2db0:
  consume_skb(param_1);
  return 0;
}
