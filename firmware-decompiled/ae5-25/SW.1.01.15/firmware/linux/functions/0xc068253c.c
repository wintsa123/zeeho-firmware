// 功能：IPv4 ping sendmsg：解析目的地址与IP控制消息，构造ICMP echo头并计算校验和，查路由后经ip_append_data/ip_push_pending_frames发送，维护ICMP统计。
// 名称：ping_v4_sendmsg
// 地址：0xc068253c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ping_v4_sendmsg(uint *param_1,undefined4 *param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  void *__src;
  ushort uVar3;
  uint uVar4;
  short *psVar5;
  uint *puVar6;
  bool bVar7;
  uint uStack_f8;
  undefined4 uStack_f4;
  undefined1 *puStack_f0;
  uint *puStack_ec;
  undefined4 uStack_e8;
  uint uStack_dc;
  uint uStack_d4;
  ushort auStack_d0 [3];
  undefined2 uStack_ca;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined2 uStack_bc;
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
  undefined4 uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  uint uStack_78;
  uint uStack_74;
  undefined4 uStack_70;
  undefined1 auStack_68 [68];

  uStack_f8 = 8;
  uStack_d4 = 0;
  uVar2 = ping_common_sendmsg(2,param_2,param_3,auStack_d0);
  if (uVar2 != 0) {
    return uVar2;
  }
  psVar5 = (short *)*param_2;
  if (psVar5 == (short *)0x0) {
    if (*(char *)((int)param_1 + 0x12) != '\x01') {
      return 0xffffffa7;
    }
    uVar2 = *param_1;
  }
  else {
    if ((uint)param_2[1] < 0x10) {
      return 0xffffffea;
    }
    if (*psVar5 != 2) {
      return 0xffffff9f;
    }
    uVar2 = *(uint *)(psVar5 + 2);
  }
  sStack_b0 = (short)param_1[0x5f];
  uStack_ac = param_1[0x73];
  uStack_a8 = param_1[5];
  uStack_a0 = 0xffff0000;
  pvStack_a4 = (void *)0x0;
  if (param_2[9] == 0) {
LAB_c068259e:
    bVar1 = false;
    __src = (void *)param_1[0x76];
    if (__src != (void *)0x0) {
      pvStack_a4 = mmiocpy(auStack_68,__src,*(byte *)((int)__src + 0x10) + 0x18);
    }
  }
  else {
    uVar4 = ip_cmsg_send(param_1,param_2,auStack_b4);
    if (uVar4 != 0) {
      kfree(pvStack_a4);
      return uVar4;
    }
    if (pvStack_a4 == (void *)0x0) goto LAB_c068259e;
    bVar1 = true;
  }
  if (sStack_b0 != 0) {
    __sock_tx_timestamp(sStack_b0,&uStack_a0);
  }
  if ((int)(param_1[0x14] << 0xb) < 0) {
    uStack_a0 = uStack_a0 | 0x10;
  }
  if ((pvStack_a4 == (void *)0x0) || (*(char *)((int)pvStack_a4 + 0x11) == '\0')) {
    uStack_74 = uVar2;
  }
  else {
    if (uVar2 == 0) {
      if (!bVar1) {
        return 0xffffffea;
      }
      uStack_ac = uVar2;
      kfree();
      return 0xffffffea;
    }
    uStack_74 = *(uint *)((int)pvStack_a4 + 8);
  }
  uVar3 = uStack_a0._2_2_;
  if (uStack_a0._2_2_ == 0xffff) {
    uVar3 = (ushort)(byte)param_1[0x78];
  }
  bStack_8c = (byte)uVar3 & 0x1e;
  if ((((int)(param_1[0x14] << 0x12) < 0) || ((int)(param_2[10] << 0x1d) < 0)) ||
     ((pvStack_a4 != (void *)0x0 && ((int)((uint)*(byte *)((int)pvStack_a4 + 0x14) << 0x1f) < 0))))
  {
    bStack_8c = bStack_8c | 1;
  }
  if ((uVar2 & 0xf0) == 0xe0) {
    if (uStack_a8 == 0) {
      uStack_a8 = param_1[0x7b];
    }
    if (uStack_ac == 0) {
      uStack_ac = param_1[0x7c];
    }
  }
  else if (uStack_a8 == 0) {
    uStack_a8 = param_1[0x7a];
  }
  uStack_90 = param_1[0x50];
  uStack_8a = *(undefined1 *)((int)param_1 + 0xe1);
  uStack_89 = (param_1[0x79] & 0x28) != 0;
  uStack_94 = 1;
  uStack_8b = 0;
  uStack_88 = 0;
  uStack_70 = 0;
  uStack_80 = 0;
  uStack_7c = 0;
  uStack_78 = uStack_ac;
  uStack_ac = uVar2;
  uStack_98 = uStack_a8;
  uVar2 = ip_route_output_flow(&DAT_c082e2c8,&uStack_98,param_1);
  if (uVar2 < 0xfffff001) {
    uStack_d4 = uVar2;
    if ((*(int *)(uVar2 + 0x58) << 3 < 0) && (-1 < (int)(param_1[0x14] << 0x19))) {
      dst_release();
      if (!bVar1) {
        return 0xfffffff3;
      }
      kfree(pvStack_a4);
      return 0xfffffff3;
    }
    if ((int)(param_2[10] << 0x14) < 0) {
      *(undefined2 *)(uVar2 + 0x32) = 1;
      uVar4 = ((param_2[10] ^ 0x10) & 0x1f) >> 4;
      if (param_3 != 0) {
        uVar4 = 1;
      }
      if (uVar4 != 0) goto LAB_c0682726;
      dst_release(uVar2);
joined_r0xc06828b2:
      if (bVar1) {
        kfree(pvStack_a4);
      }
      goto LAB_c06827fc;
    }
LAB_c0682726:
    if (uStack_ac == 0) {
      uStack_ac = uStack_74;
    }
    lock_sock_nested(param_1,0);
    uStack_e8 = param_2[10];
    puStack_ec = &uStack_d4;
    puStack_f0 = auStack_b4;
    uStack_c4 = CONCAT22(uStack_ca,(short)param_1[0x75]);
    uStack_f4 = 0;
    uStack_c8 = (uint)auStack_d0[0];
    uStack_b8 = 0;
    uStack_bc = 2;
    uStack_f8 = param_3;
    puStack_c0 = param_2;
    uVar2 = ip_append_data(param_1,&uStack_98,0xc06821e5,&uStack_c8);
    if (uVar2 == 0) {
      puVar6 = (uint *)param_1[0x35];
      if (puVar6 == (uint *)0x0 || puVar6 == param_1 + 0x35) {
        release_sock(param_1);
        dst_release(uStack_d4);
        goto joined_r0xc06828b2;
      }
      uStack_b8 = csum_partial(&uStack_c8,8,uStack_b8);
      uVar3 = *(ushort *)((int)puVar6 + 0x96);
      uVar2 = puVar6[0x29];
      uStack_c8 = CONCAT22(~(ushort)(uStack_b8 + (uStack_b8 >> 0x10 | uStack_b8 << 0x10) >> 0x10),
                           (undefined2)uStack_c8);
      *(uint *)(uVar2 + uVar3) = uStack_c8;
      *(undefined4 *)(uVar2 + uVar3 + 4) = uStack_c4;
      *(byte *)((int)puVar6 + 0x65) = *(byte *)((int)puVar6 + 0x65) & 0xfc;
      uVar2 = ip_push_pending_frames(param_1,&uStack_98);
    }
    else {
      ip_flush_pending_frames(param_1);
    }
    release_sock(param_1);
  }
  else {
    uStack_d4 = 0;
    if (uVar2 == 0xffffff9b) {
      *(int *)(((uint)&uStack_f8 & 0xffffe000) + 4) =
           *(int *)(((uint)&uStack_f8 & 0xffffe000) + 4) + 0x200;
      bVar7 = 0xfffffffe < _DAT_00000078;
      _DAT_00000078 = _DAT_00000078 + 1;
      _DAT_0000007c = _DAT_0000007c + (uint)bVar7;
      uStack_dc = uVar2;
      __local_bh_enable_ip(0xc06825c2,0x200);
      dst_release(uStack_d4);
      uVar2 = uStack_dc;
      if (!bVar1) {
        return uStack_dc;
      }
      kfree(pvStack_a4);
      return uVar2;
    }
  }
  dst_release(uStack_d4);
  if (bVar1) {
    kfree(pvStack_a4);
  }
  if (uVar2 != 0) {
    return uVar2;
  }
LAB_c06827fc:
  icmp_out_count(&DAT_c082e2c8,(undefined1)auStack_d0[0]);
  return param_3;
}
