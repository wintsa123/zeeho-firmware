// 功能：处理 ICMP 时间戳请求：检查报文长度，读取请求数据并取 inet_current_timestamp 生成接收/发送时间戳，填写 12 字节网络序时间戳后调用 icmp_reply 发送应答。
// 名称：icmp_timestamp
// 地址：0xc06772ac
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0677400) */
/* WARNING: Removing unreachable block (ram,0xc0677408) */
/* WARNING: Removing unreachable block (ram,0xc067740c) */
/* WARNING: Removing unreachable block (ram,0xc067740e) */
/* WARNING: Removing unreachable block (ram,0xc0677424) */
/* WARNING: Removing unreachable block (ram,0xc0677456) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint icmp_timestamp(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 extraout_r2;
  int iVar8;
  int extraout_r3;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  int iVar12;
  uint uVar13;
  undefined8 uVar14;
  uint uStack_118;
  undefined4 uStack_114;
  int iStack_110;
  int *piStack_108;
  int iStack_100;
  int iStack_fc;
  undefined4 uStack_f8;
  uint uStack_f0;
  undefined1 auStack_ec [8];
  undefined4 uStack_e4;
  int *piStack_dc;
  undefined4 uStack_d8;
  byte abStack_d0 [52];
  int iStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  undefined2 uStack_68;
  undefined2 uStack_66;
  undefined4 uStack_64;
  undefined1 auStack_60 [4];
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;

  if (*(uint *)(param_1 + 0x54) < 4) {
    _DAT_00000008 = _DAT_00000008 + 1;
    return 0;
  }
  uVar2 = inet_current_timestamp();
  uStack_5c = uVar2;
  uStack_58 = uVar2;
  iStack_70 = skb_copy_bits(param_1,0,auStack_60,4);
  if (iStack_70 == 0) {
    puVar7 = (undefined4 *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96));
    uStack_64 = puVar7[1];
    _uStack_68 = CONCAT22((short)((uint)*puVar7 >> 0x10),0xe);
    uStack_54 = 0x14;
    iStack_74 = param_1;
    iStack_6c = iStack_70;
    icmp_reply_constprop_0(&iStack_74,param_1);
    return 1;
  }
  uVar14 = icmp_timestamp_part_0();
  iVar6 = (int)((ulonglong)uVar14 >> 0x20);
  iVar10 = (int)uVar14;
  uStack_98 = uVar2;
  iStack_9c = param_1;
  uVar3 = *(uint *)(iVar10 + 0x48) & 0xfffffffe;
  if (uVar3 != 0) {
    uVar13 = (uint)*(ushort *)(iVar10 + 0x98);
    uVar9 = *(uint *)(iVar10 + 0xa4);
    iVar12 = uVar9 + uVar13;
    if ((((!CARRY4(uVar9,uVar13)) && (uVar13 + 0x14 + uVar9 <= *(uint *)(iVar10 + 0x9c))) &&
        ((*(byte *)(iVar10 + 100) & 7) == 0)) &&
       (((*(uint *)(uVar3 + 0x58) & 0x30000000) == 0 && ((*(ushort *)(iVar12 + 6) & 0xff1f) == 0))))
    {
      iStack_100 = iVar6 * 8;
      uStack_f0 = uVar3;
      if ((*(short *)(&DAT_c06f9cbc + iStack_100) != 0) && (*(char *)(iVar12 + 9) == '\x01')) {
        uVar3 = *(uint *)(iVar10 + 0x58);
        pbVar11 = (byte *)(uVar9 + uVar13 + (*(byte *)(uVar9 + uVar13) & 0xf) * 4);
        iVar5 = (int)pbVar11 - *(int *)(iVar10 + 0xa8);
        if ((int)((*(int *)(iVar10 + 0x54) - uVar3) - iVar5) < 1) {
          if (iVar10 == 0) {
            return uVar3;
          }
          uVar3 = skb_copy_bits(iVar10,iVar5,abStack_d0,1);
          pbVar11 = abStack_d0;
          if ((int)uVar3 < 0) {
            return uVar3;
          }
        }
        else if (pbVar11 == (byte *)0x0) {
          return uVar3;
        }
        if (0x12 < *pbVar11) {
          return uVar3;
        }
        if (*(short *)(&DAT_c06f9cbc + (uint)*pbVar11 * 8) != 0) {
          return uVar3;
        }
      }
      piVar4 = (int *)kmem_cache_alloc(_DAT_c08424b0,0x2080020);
      uVar3 = 0;
      if (piVar4 != (int *)0x0) {
        *(int *)(((uint)&uStack_118 & 0xffffe000) + 4) =
             *(int *)(((uint)&uStack_118 & 0xffffe000) + 4) + 0x200;
        iStack_fc = iRam00000000;
        if (iRam00000000 != 0) {
          if (*(int *)(uStack_f0 + 0x58) < 0) {
            uStack_f8 = *(undefined4 *)(iVar12 + 0x10);
          }
          else {
            uStack_f8 = 0;
          }
          uVar3 = (uint)*(byte *)(iVar12 + 1);
          if (*(short *)(&DAT_c06f9cbc + iStack_100) != 0) {
            uVar3 = uVar3 & 0x1e | 0xc0;
          }
          iVar5 = __ip_options_echo(piVar4 + 0xb,iVar10,uStack_78);
          if (iVar5 == 0) {
            uVar1 = *(ushort *)(iVar10 + 0x98);
            iVar8 = *(int *)(iVar10 + 0xa4);
            *(undefined2 *)((int)piVar4 + 0xe) = 0;
            iVar5 = *(int *)(iVar10 + 0xa8);
            *(char *)(piVar4 + 3) = (char)((ulonglong)uVar14 >> 0x20);
            piVar4[1] = (iVar8 + (uint)uVar1) - iVar5;
            *(char *)((int)piVar4 + 0xd) = (char)extraout_r2;
            piVar4[4] = extraout_r3;
            *piVar4 = iVar10;
            *(char *)(iStack_fc + 0x1e0) = (char)uVar3;
            *(undefined4 *)(iStack_fc + 0x140) = 0;
            uStack_e4 = *(undefined4 *)(iVar12 + 0xc);
            piStack_dc = piVar4 + 9;
            uStack_d8 = 0xffff0000;
            uStack_118 = uVar3;
            uStack_114 = 0;
            iStack_110 = iVar6;
            piStack_108 = piVar4;
            uStack_f0 = icmp_route_lookup_constprop_0(abStack_d0,iVar10,iVar12,uStack_f8);
            if (uStack_f0 < 0xfffff001) {
              iVar6 = icmpv4_xrlim_allow_constprop_0(uStack_f0,abStack_d0,iVar6,extraout_r2);
              if (iVar6 != 0) {
                iVar6 = (**(code **)(*(int *)(uStack_f0 + 0x10) + 0x14))();
                iVar10 = *(int *)(iVar10 + 0x54);
                piVar4[8] = 8;
                if (iVar6 < 0x241) {
                  iVar6 = -(uint)*(byte *)(piVar4 + 0xd) + -0x1c + iVar6;
                }
                else {
                  iVar6 = -(uint)*(byte *)(piVar4 + 0xd) + 0x224;
                }
                iVar10 = iVar10 - piVar4[1];
                if (iVar6 <= iVar10) {
                  iVar10 = iVar6;
                }
                piVar4[2] = iVar10;
                icmp_push_reply(piVar4,abStack_d0,auStack_ec,&uStack_f0);
              }
              dst_release(uStack_f0);
            }
          }
          __local_bh_enable_ip(0xc0677526,0x200);
        }
        uVar3 = kfree(piVar4);
      }
    }
  }
  return uVar3;
}
