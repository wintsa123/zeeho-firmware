// 功能：UDP 发送主流程：解析 msghdr 地址和控制消息，确定源/目的地址与路由，处理 MSG_CONFIRM 与 IP_PKTINFO，构造 cork 或调用 ip_make_skb/ip_append_data 组装报文，最后用 udp_send_skb 发送并更新错误与长度统计。
// 名称：udp_sendmsg
// 地址：0xc067331c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint udp_sendmsg(uint *param_1,undefined4 *param_2,uint param_3)

{
  bool bVar1;
  void *__src;
  ushort *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  byte bVar7;
  ushort uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uStack_f0;
  undefined4 uStack_ec;
  undefined1 *puStack_e8;
  uint *puStack_e4;
  uint uStack_e0;
  uint uStack_d8;
  uint uStack_d4;
  uint *puStack_d0;
  undefined4 uStack_cc;
  uint uStack_c8;
  uint uStack_c4;
  uint uStack_c0;
  undefined4 *puStack_bc;
  uint uStack_b8;
  undefined1 auStack_b4 [4];
  short sStack_b0;
  uint uStack_ac;
  uint uStack_a8;
  void *pvStack_a4;
  undefined4 uStack_a0;
  uint uStack_98;
  undefined4 uStack_94;
  uint uStack_90;
  byte bStack_8c;
  undefined1 uStack_8b;
  undefined1 uStack_8a;
  undefined1 uStack_89;
  uint uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  uint uStack_78;
  uint uStack_74;
  undefined2 uStack_70;
  undefined2 uStack_6e;
  undefined1 auStack_68 [68];

  uStack_d8 = (uint)(byte)param_1[0x9c];
  uVar10 = 1;
  uStack_b8 = 0;
  if (param_1[0x99] == 0) {
    uVar10 = (param_2[10] & 0xffff) >> 0xf;
  }
  if (0xffff < param_3) {
    return 0xffffffa6;
  }
  pvStack_a4 = (void *)(param_2[10] & 1);
  if (pvStack_a4 != (void *)0x0) {
    return 0xffffffa1;
  }
  uStack_cc = 0xc067208d;
  if (uStack_d8 == 0) {
    uStack_cc = 0xc065632d;
  }
  uStack_a0 = 0xffff0000;
  puStack_d0 = param_1 + 0x86;
  if (param_1[0x98] == 0) {
LAB_c067338a:
    puVar2 = (ushort *)*param_2;
    if (puVar2 == (ushort *)0x0) {
      if (*(char *)((int)param_1 + 0x12) != '\x01') {
        return 0xffffffa7;
      }
      uStack_c4 = (uint)(ushort)param_1[3];
      uVar11 = *param_1;
      uStack_d4 = 1;
    }
    else {
      if ((uint)param_2[1] < 0x10) {
        return 0xffffffea;
      }
      if ((*puVar2 & 0xfffd) != 0) {
        return 0xffffff9f;
      }
      uStack_c4 = (uint)puVar2[1];
      uVar11 = *(uint *)(puVar2 + 2);
      if (uStack_c4 == 0) {
        return 0xffffffea;
      }
      uStack_d4 = 0;
    }
    sStack_b0 = (short)param_1[0x5f];
    uStack_ac = param_1[0x73];
    uStack_a8 = param_1[5];
    if (param_2[9] == 0) {
      uStack_c8 = 0;
    }
    else {
      uVar9 = ip_cmsg_send(param_1,param_2,auStack_b4,(short)param_1[4] == 10);
      if (uVar9 != 0) {
        uStack_d4 = uVar9;
        kfree(pvStack_a4);
        return uVar9;
      }
      uStack_c8 = (uint)(pvStack_a4 != (void *)0x0);
      uStack_d4 = 0;
    }
    if ((pvStack_a4 == (void *)0x0) && (__src = (void *)param_1[0x76], __src != (void *)0x0)) {
      pvStack_a4 = mmiocpy(auStack_68,__src,*(byte *)((int)__src + 0x10) + 0x18);
    }
    uVar9 = uStack_ac;
    uVar4 = uVar11;
    if (sStack_b0 != 0) {
      uStack_c0 = uStack_ac;
      uStack_ac = uVar11;
      __sock_tx_timestamp(sStack_b0,&uStack_a0);
      uVar9 = uStack_c0;
      uVar4 = uStack_ac;
    }
    uStack_ac = uVar4;
    if ((int)(param_1[0x14] << 0xb) < 0) {
      uStack_a0 = uStack_a0 | 0x10;
    }
    if ((pvStack_a4 == (void *)0x0) || (*(char *)((int)pvStack_a4 + 0x11) == '\0')) {
      uVar4 = uVar11;
LAB_c067342e:
      uVar8 = uStack_a0._2_2_;
      if (uStack_a0._2_2_ == 0xffff) {
        uVar8 = (ushort)(byte)param_1[0x78];
      }
      bVar7 = (byte)uVar8 & 0x1e;
      if ((((int)(param_1[0x14] << 0x12) < 0) || ((int)(param_2[10] << 0x1d) < 0)) ||
         ((pvStack_a4 != (void *)0x0 && ((int)((uint)*(byte *)((int)pvStack_a4 + 0x14) << 0x1f) < 0)
          ))) {
        bVar7 = bVar7 | 1;
        uStack_d4 = 0;
      }
      if ((uVar11 & 0xf0) == 0xe0) {
        if (uStack_a8 == 0) {
          uStack_a8 = param_1[0x7b];
        }
        if (uVar9 == 0) {
          uVar9 = param_1[0x7c];
          uStack_d4 = 0;
        }
        else {
          uStack_d4 = 0;
        }
LAB_c0673472:
        if (uStack_b8 != 0) goto LAB_c0673478;
LAB_c067365e:
        uStack_8b = (undefined1)uStack_b8;
        uStack_6e = (undefined2)param_1[0x75];
        uStack_70 = (undefined2)uStack_c4;
        uStack_89 = (param_1[0x79] & 0x28) != 0;
        uStack_90 = param_1[0x50];
        uStack_8a = *(undefined1 *)((int)param_1 + 0xe1);
        puStack_bc = &DAT_c082e2c8;
        uStack_98 = uStack_a8;
        uStack_94 = 1;
        uStack_80 = 0;
        uStack_7c = 0;
        uStack_c0 = uStack_b8;
        bStack_8c = bVar7;
        uStack_88 = uStack_b8;
        uStack_78 = uVar9;
        uStack_74 = uVar4;
        uVar9 = ip_route_output_flow(&DAT_c082e2c8,&uStack_98,param_1);
        if (uVar9 < 0xfffff001) {
          uStack_b8 = uVar9;
          if ((*(int *)(uVar9 + 0x58) << 3 < 0) && (-1 < (int)(param_1[0x14] << 0x19))) {
            dst_release();
            uVar9 = 0xfffffff3;
            if (uStack_c8 != 0) {
              uVar9 = 0xfffffff3;
              kfree(pvStack_a4);
            }
            goto LAB_c067352c;
          }
          puVar6 = &uStack_98;
          if (uStack_d4 != 0) {
            if (uVar9 != 0) {
              piVar3 = (int *)(uVar9 + 0x40);
              HintPreloadData(piVar3);
              do {
                ExclusiveAccess(piVar3);
                bVar1 = (bool)hasExclusiveAccess(piVar3);
              } while (!bVar1);
              *piVar3 = *piVar3 + 1;
            }
            param_1[0x17] = 0xffffffff;
            puVar6 = param_1 + 0x31;
            HintPreloadData(puVar6);
            do {
              ExclusiveAccess(puVar6);
              uVar4 = *puVar6;
              bVar1 = (bool)hasExclusiveAccess(puVar6);
            } while (!bVar1);
            *puVar6 = uVar9;
            puVar6 = &uStack_98;
            dst_release(uVar4);
          }
          goto LAB_c067347a;
        }
        uStack_b8 = uStack_c0;
        if (uVar9 == 0xffffff9b) {
          *(int *)(((uint)&uStack_f0 & 0xffffe000) + 4) =
               *(int *)(((uint)&uStack_f0 & 0xffffe000) + 4) + 0x200;
          iVar5 = puStack_bc[0x36];
          uVar10 = *(uint *)(iVar5 + 0x78);
          *(uint *)(iVar5 + 0x78) = uVar10 + 1;
          *(uint *)(iVar5 + 0x7c) = *(int *)(iVar5 + 0x7c) + (uint)(0xfffffffe < uVar10);
          uStack_d4 = uVar9;
          __local_bh_enable_ip(0xc0673896,0x200);
          dst_release(uStack_b8);
          uVar9 = uStack_d4;
          if (uStack_c8 != 0) {
            kfree(pvStack_a4);
          }
          goto LAB_c067352c;
        }
        uVar10 = uStack_c8;
        goto LAB_c0673518;
      }
      if (uStack_a8 == 0) {
        uStack_a8 = param_1[0x7a];
      }
      if (uStack_d4 == 0) goto LAB_c0673472;
      uStack_c0 = uVar9;
      uStack_b8 = sk_dst_check(param_1,0);
      uVar9 = uStack_c0;
      if (uStack_b8 == 0) goto LAB_c067365e;
LAB_c0673478:
      puVar6 = puStack_d0;
LAB_c067347a:
      uStack_e0 = param_2[10];
      if ((int)(uStack_e0 << 0x14) < 0) {
        *(undefined2 *)(uStack_b8 + 0x32) = 1;
        uStack_e0 = param_2[10];
        uVar9 = ((uStack_e0 ^ 0x10) & 0x1f) >> 4;
        if (param_3 != 0) {
          uVar9 = 1;
        }
        if (uVar9 == 0) {
          dst_release();
          if (uStack_c8 == 0) {
            return 0;
          }
          kfree(pvStack_a4);
          return 0;
        }
      }
      uVar9 = puVar6[8];
      if (uStack_ac == 0) {
        uVar11 = puVar6[9];
        uStack_ac = uVar11;
      }
      uVar4 = param_3 + 8;
      uStack_f0 = uVar4;
      if (uVar10 != 0) {
        lock_sock_nested(param_1,0);
        if (param_1[0x98] == 0) {
          param_1[0x8f] = uVar11;
          param_1[0x8e] = uVar9;
          *(short *)(param_1 + 0x90) = (short)uStack_c4;
          *(short *)((int)param_1 + 0x242) = (short)param_1[0x75];
          *(short *)((int)param_1 + 0x26a) = *(short *)((int)param_1 + 0x26a) + (short)uVar4;
          param_1[0x98] = 2;
          uVar10 = uStack_c8;
          goto LAB_c06734d8;
        }
        release_sock(param_1);
        dst_release(uStack_b8);
        if (uStack_c8 == 0) goto LAB_c0673756;
        uVar9 = 0xffffffea;
        kfree(pvStack_a4);
        goto LAB_c067352c;
      }
      puStack_e4 = &uStack_b8;
      puStack_e8 = auStack_b4;
      uStack_ec = 8;
      uVar9 = ip_make_skb(param_1,puVar6,uStack_cc,param_2);
      uVar10 = uStack_c8;
      if (uVar9 == 0) {
        dst_release(uStack_b8);
        if (uStack_c8 == 0) {
          return param_3;
        }
        kfree(pvStack_a4);
        return param_3;
      }
      if (uVar9 < 0xfffff001) {
        uVar9 = udp_send_skb(uVar9,puVar6);
        goto LAB_c0673518;
      }
      dst_release(uStack_b8);
      if (uStack_c8 != 0) goto LAB_c06735d8;
      goto LAB_c0673526;
    }
    if (uVar11 != 0) {
      uStack_d4 = 0;
      uVar4 = *(uint *)((int)pvStack_a4 + 8);
      goto LAB_c067342e;
    }
    if (uStack_c8 != 0) {
      uVar9 = 0xffffffea;
      kfree();
      goto LAB_c067352c;
    }
LAB_c0673756:
    uVar9 = 0xffffffea;
  }
  else {
    lock_sock_nested(param_1,0);
    if (param_1[0x98] == 0) {
      release_sock(param_1);
      goto LAB_c067338a;
    }
    if (param_1[0x98] != 2) {
      release_sock(param_1);
      return 0xffffffea;
    }
    *(short *)((int)param_1 + 0x26a) = *(short *)((int)param_1 + 0x26a) + (short)param_3;
    uStack_f0 = param_3;
    if (uVar10 == 0) {
      uStack_e0 = param_2[10];
      puStack_e4 = &uStack_b8;
      puStack_e8 = auStack_b4;
      uStack_ec = 8;
      uVar9 = ip_append_data(param_1,puStack_d0,uStack_cc,param_2);
      uVar10 = 0;
      if (uVar9 != 0) {
LAB_c06735b2:
        if (param_1[0x98] != 0) {
          *(undefined2 *)((int)param_1 + 0x26a) = 0;
          param_1[0x98] = 0;
          ip_flush_pending_frames(param_1);
        }
        goto LAB_c0673510;
      }
      uVar9 = udp_push_pending_frames(param_1);
      release_sock(param_1);
      dst_release(uStack_b8);
    }
    else {
      uVar10 = 0;
LAB_c06734d8:
      uStack_e0 = param_2[10] | 0x8000;
      puStack_e4 = &uStack_b8;
      puStack_e8 = auStack_b4;
      uStack_ec = 8;
      uVar9 = ip_append_data(param_1,puStack_d0,uStack_cc,param_2);
      if (uVar9 != 0) goto LAB_c06735b2;
      if ((uint *)param_1[0x35] == param_1 + 0x35) {
        param_1[0x98] = 0;
      }
LAB_c0673510:
      release_sock(param_1);
LAB_c0673518:
      dst_release(uStack_b8);
      if (uVar10 != 0) {
LAB_c06735d8:
        kfree(pvStack_a4);
      }
    }
    if (uVar9 == 0) {
      return param_3;
    }
LAB_c0673526:
    if (uVar9 == 0xffffff97) goto LAB_c0673536;
  }
LAB_c067352c:
  if (-1 < *(int *)(param_1[0x61] + 8) << 0x1d) {
    return uVar9;
  }
LAB_c0673536:
  if (uStack_d8 == 0) {
    disableIRQinterrupts();
  }
  else {
    disableIRQinterrupts();
  }
  _DAT_00000018 = _DAT_00000018 + 1;
  return uVar9;
}
