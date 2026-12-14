// 功能：校验收到的 TCP 段：检查序号与 ACK 合法性、时间戳 PAWS、挑战 ACK 保护；对无效段发送复位或重复 ACK，决定丢弃或接受。
// 名称：tcp_validate_incoming
// 地址：0xc066468c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 tcp_validate_incoming(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  bool bVar12;
  byte in_Q;
  uint in_cpsr;

  bVar1 = *(byte *)(param_1 + 0x464);
  bVar4 = *(byte *)(param_3 + 0xc) & 0xf0;
  if (bVar4 == 0x50) {
    *(byte *)(param_1 + 0x464) = bVar1 & 0xfe;
    uVar5 = (uint)*(byte *)(param_3 + 0xd);
    uVar10 = *(uint *)(param_2 + 0x18);
    uVar8 = *(uint *)(param_2 + 0x1c);
    uVar3 = uVar5 & 4;
LAB_c06646dc:
    iVar6 = *(int *)(param_1 + 0x380);
    iVar9 = uVar8 - iVar6;
joined_r0xc066474a:
    if (iVar9 < 0) {
LAB_c066474c:
      if (uVar3 != 0) goto LAB_c066477c;
      iVar6 = uVar5 << 0x1e;
      bVar12 = true;
      if (-1 < iVar6) {
        iVar6 = tcp_oow_rate_limited(&DAT_c082e2c8,param_2,0x6e,param_1 + 0x3a8);
        goto joined_r0xc0664940;
      }
LAB_c0664754:
      uVar5 = uVar5 & 4;
      bVar11 = iVar6 == 0;
      if (param_4 != 0) {
        disableIRQinterrupts();
        iRam00000034 = iRam00000034 + 1;
        in_Q = (in_cpsr >> 0x1b & 1) != 0;
        uVar5 = in_cpsr >> 0x1d & 1;
        bVar11 = (in_cpsr >> 0x1e & 1) != 0;
        bVar12 = (int)in_cpsr < 0;
      }
      uVar5 = (uint)(byte)(bVar12 << 4 | bVar11 << 3 | (uVar5 != 0) << 2 |
                           (param_4 != 0 && (in_cpsr >> 0x1c & 1) != 0) << 1 | in_Q) << 0x1b;
      disableIRQinterrupts();
      iRam00000164 = iRam00000164 + 1;
    }
    else {
      uVar8 = *(uint *)(param_1 + 0x378);
      iVar6 = (iVar6 + *(int *)(param_1 + 0x4b8)) - uVar8;
      if (iVar6 < 0) {
        uVar7 = uVar8;
      }
      else {
        uVar7 = iVar6 + uVar8;
      }
      if ((int)(uVar7 - uVar10) < 0) goto LAB_c066474c;
      if (uVar3 == 0) {
        iVar6 = uVar5 << 0x1e;
        bVar12 = iVar6 < 0;
        if (!bVar12) {
          return 1;
        }
        goto LAB_c0664754;
      }
LAB_c0664898:
      if (uVar8 == uVar10) {
LAB_c06648e0:
        tcp_reset(param_1);
        goto LAB_c066477c;
      }
      if ((*(byte *)(param_1 + 0x464) >> 4 != 0) &&
         (uVar5 = (uint)*(byte *)(param_1 + 0x466), uVar5 != 0)) {
        uVar3 = *(uint *)(param_1 + 0x4f0);
        if (uVar5 != 1) {
          iVar6 = uVar5 * 8;
          iVar9 = param_1;
          do {
            uVar5 = *(uint *)(iVar9 + 0x4f8);
            iVar9 = iVar9 + 8;
            if ((int)(uVar3 - uVar5) < 0) {
              uVar3 = uVar5;
            }
            else {
            }
          } while (param_1 + -8 + iVar6 != iVar9);
        }
        if (uVar3 == uVar10) goto LAB_c06648e0;
      }
    }
    tcp_send_challenge_ack_constprop_0(param_1,uVar5);
  }
  else {
    if (((bVar4 == 0x80 & bVar1 >> 1) != 0) && (*(int *)(param_3 + 0x14) == 0xa080101)) {
      *(byte *)(param_1 + 0x464) = bVar1 | 1;
      uVar5 = *(uint *)(param_3 + 0x18);
      *(uint *)(param_1 + 0x45c) =
           uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18
      ;
      uVar5 = *(uint *)(param_3 + 0x1c);
      if (uVar5 == 0) {
        *(undefined4 *)(param_1 + 0x460) = 0;
      }
      else {
        *(uint *)(param_1 + 0x460) =
             (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
             uVar5 >> 0x18) - *(int *)(param_1 + 0x3ac);
      }
      if ((int)((uint)*(byte *)(param_1 + 0x464) << 0x1f) < 0) goto LAB_c0664728;
LAB_c0664736:
      iVar6 = *(int *)(param_1 + 0x380);
      uVar5 = (uint)*(byte *)(param_3 + 0xd);
      iVar9 = *(int *)(param_2 + 0x1c) - iVar6;
      uVar10 = *(uint *)(param_2 + 0x18);
      uVar3 = uVar5 & 4;
      goto joined_r0xc066474a;
    }
    tcp_parse_options(param_2,param_1 + 0x454,1,0);
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x464) << 0x1f)) {
      uVar5 = (uint)*(byte *)(param_3 + 0xd);
      uVar10 = *(uint *)(param_2 + 0x18);
      uVar8 = *(uint *)(param_2 + 0x1c);
      uVar3 = uVar5 & 4;
      goto LAB_c06646dc;
    }
    if (*(int *)(param_1 + 0x460) != 0) {
      *(int *)(param_1 + 0x460) = *(int *)(param_1 + 0x460) - *(int *)(param_1 + 0x3ac);
    }
LAB_c0664728:
    if (((*(int *)(param_1 + 0x458) - *(int *)(param_1 + 0x45c) < 2) ||
        (uVar5 = get_seconds(), *(int *)(param_1 + 0x454) + 0x1fa400U <= uVar5)) ||
       (*(int *)(param_1 + 0x458) == 0)) goto LAB_c0664736;
    uVar10 = *(uint *)(param_2 + 0x18);
    iVar6 = *(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x96);
    if ((((((int)((uint)*(byte *)(iVar6 + 0xd) << 0x1b) < 0) &&
          (uVar8 = *(uint *)(param_2 + 0x1c), uVar10 == uVar8)) &&
         ((uVar10 == *(uint *)(param_1 + 0x378) &&
          ((*(int *)(param_2 + 0x28) == *(int *)(param_1 + 0x398) &&
           (-1 < (int)(*(uint *)(param_1 + 0x3d8) - uVar10))))))) &&
        ((uVar10 != *(uint *)(param_1 + 0x3d8) ||
         (uVar2 = *(ushort *)(iVar6 + 0xe),
         ((uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8)) << (*(byte *)(param_1 + 0x465) & 0xf) <=
         *(uint *)(param_1 + 0x3dc))))) &&
       ((uint)(*(int *)(param_1 + 0x458) - *(int *)(param_1 + 0x45c)) <=
        (uint)(*(int *)(param_1 + 0x2c0) << 10) / 100)) {
      uVar5 = (uint)*(byte *)(param_3 + 0xd);
      uVar3 = uVar5 & 4;
      goto LAB_c06646dc;
    }
    uVar5 = (uint)*(byte *)(param_3 + 0xd);
    uVar3 = uVar5 & 4;
    if ((*(byte *)(param_3 + 0xd) & 4) != 0) {
      if (*(int *)(param_2 + 0x1c) - *(int *)(param_1 + 0x380) < 0) goto LAB_c066477c;
      uVar8 = *(uint *)(param_1 + 0x378);
      iVar6 = (*(int *)(param_1 + 0x4b8) + *(int *)(param_1 + 0x380)) - uVar8;
      if (iVar6 < 0) {
        uVar7 = uVar8;
      }
      else {
        uVar7 = iVar6 + uVar8;
      }
      if (-1 < (int)(uVar7 - uVar10)) goto LAB_c0664898;
      goto LAB_c066474c;
    }
    disableIRQinterrupts();
    _DAT_00000040 = _DAT_00000040 + 1;
    iVar6 = tcp_oow_rate_limited(&DAT_c082e2c8,param_2,0x6d,param_1 + 0x3a8);
joined_r0xc0664940:
    if (iVar6 == 0) {
      tcp_send_dupack(param_1,param_2);
    }
  }
LAB_c066477c:
  tcp_drop(param_1,param_2);
  return 0;
}
