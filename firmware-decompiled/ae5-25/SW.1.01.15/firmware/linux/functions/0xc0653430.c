// 功能：IPv4 接收主入口：校验首部长度、版本、校验和与报文长度，去除填充并解析选项，完成入口统计后经 NF_HOOK 进入 ip_rcv_finish。
// 名称：ip_rcv
// 地址：0xc0653430
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ip_rcv(int param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  bool bVar17;
  undefined1 auStack_40 [40];

  iVar5 = param_1;
  if ((*(byte *)(param_1 + 100) & 7) == 3) goto LAB_c06535e0;
  bVar16 = 0xfffffffe < _DAT_00000008;
  _DAT_00000008 = _DAT_00000008 + 1;
  _DAT_0000000c = _DAT_0000000c + (uint)bVar16;
  bVar16 = CARRY4(_DAT_00000010,*(uint *)(param_1 + 0x54));
  _DAT_00000010 = _DAT_00000010 + *(uint *)(param_1 + 0x54);
  iRam00000014 = iRam00000014 + (uint)bVar16;
  if (*(int *)(param_1 + 0xb0) == 1) {
    if (param_1 == 0) {
LAB_c065366c:
      *(int *)(((uint)auStack_40 & 0xffffe000) + 4) =
           *(int *)(((uint)auStack_40 & 0xffffe000) + 4) + 0x200;
      bVar16 = 0xfffffffe < uRam00000068;
      uRam00000068 = uRam00000068 + 1;
      iRam0000006c = iRam0000006c + (uint)bVar16;
      __local_bh_enable_ip(0xc065366c,0x200);
      return 1;
    }
  }
  else {
    iVar5 = skb_clone(param_1,0x2080020);
    if (iVar5 == 0) {
      kfree_skb(param_1);
      goto LAB_c065366c;
    }
    consume_skb();
  }
  uVar6 = *(uint *)(iVar5 + 0x54);
  if ((0x13 < uVar6 - *(int *)(iVar5 + 0x58)) ||
     ((0x13 < uVar6 &&
      (iVar3 = __pskb_pull_tail(iVar5,(*(int *)(iVar5 + 0x58) + 0x14) - uVar6), iVar3 != 0)))) {
    uVar6 = (uint)*(ushort *)(iVar5 + 0x98);
    iVar3 = *(int *)(iVar5 + 0xa4);
    if ((4 < (*(byte *)(iVar3 + uVar6) & 0xf)) && ((*(byte *)(iVar3 + uVar6) & 0xf0) == 0x40)) {
      uVar11 = (uint)*(ushort *)(*(int *)(iVar5 + 0xa0) + 4);
      iVar1 = (*(byte *)(iVar3 + uVar6 + 1) & 3) * 8;
      uVar8 = *(uint *)(iVar1 + 0x100);
      if (uVar11 == 0) {
        uVar11 = 1;
      }
      *(uint *)(iVar1 + 0x100) = uVar8 + uVar11;
      *(uint *)(iVar1 + 0x104) = *(int *)(iVar1 + 0x104) + (uint)CARRY4(uVar8,uVar11);
      uVar8 = *(uint *)(iVar5 + 0x54);
      uVar11 = *(byte *)(iVar3 + uVar6) & 0xf;
      uVar6 = uVar11 * 4;
      if ((uVar11 << 2 <= uVar8 - *(int *)(iVar5 + 0x58)) ||
         ((uVar6 <= uVar8 &&
          (iVar3 = __pskb_pull_tail(iVar5,uVar6 + (*(int *)(iVar5 + 0x58) - uVar8)), iVar3 != 0))))
      {
        uVar6 = (uint)*(ushort *)(iVar5 + 0x98);
        iVar3 = *(int *)(iVar5 + 0xa4);
        puVar12 = (uint *)(iVar3 + uVar6);
        uVar8 = *puVar12;
        uVar13 = puVar12[1];
        bVar10 = (*(byte *)(iVar3 + uVar6) & 0xf) - 5;
        uVar11 = uVar8 + uVar13;
        uVar14 = puVar12[2];
        uVar9 = uVar11 + uVar14 + CARRY4(uVar8,uVar13);
        uVar15 = puVar12[3];
        puVar7 = puVar12 + 4;
        bVar16 = CARRY4(uVar11,uVar14) || CARRY4(uVar11 + uVar14,(uint)CARRY4(uVar8,uVar13));
        while( true ) {
          bVar17 = CARRY4(uVar9,uVar15) || CARRY4(uVar9 + uVar15,(uint)bVar16);
          uVar9 = uVar9 + uVar15 + bVar16;
          uVar15 = *puVar7;
          if ((bVar10 & 0xf) == 0) break;
          bVar10 = bVar10 - 1;
          puVar7 = puVar7 + 1;
          bVar16 = bVar17;
        }
        uVar8 = uVar9 + uVar15 + bVar17 +
                (uint)(CARRY4(uVar9,uVar15) || CARRY4(uVar9 + uVar15,(uint)bVar17));
        if (~(uVar8 + (uVar8 >> 0x10 | uVar8 * 0x10000)) >> 0x10 == 0) {
          uVar8 = (*(ushort *)((int)puVar12 + 2) & 0xff) << 8 |
                  (uint)(*(ushort *)((int)puVar12 + 2) >> 8);
          if (*(uint *)(iVar5 + 0x54) < uVar8) {
            *(int *)(((uint)auStack_40 & 0xffffe000) + 4) =
                 *(int *)(((uint)auStack_40 & 0xffffe000) + 4) + 0x200;
            bVar16 = 0xfffffffe < uRam00000060;
            uRam00000060 = uRam00000060 + 1;
            iRam00000064 = iRam00000064 + (uint)bVar16;
            __local_bh_enable_ip(0xc06536b8,0x200);
            goto LAB_c06535e0;
          }
          if ((*(byte *)(iVar3 + uVar6) & 0xf) << 2 <= uVar8) {
            if ((*(uint *)(iVar5 + 0x54) == uVar8) ||
               (iVar3 = pskb_trim_rcsum_slow(iVar5), iVar3 == 0)) {
              *(ushort *)(iVar5 + 0x96) =
                   *(ushort *)(iVar5 + 0x98) +
                   (*(byte *)(*(int *)(iVar5 + 0xa4) + (uint)*(ushort *)(iVar5 + 0x98)) & 0xf) * 4;
              __memzero(iVar5 + 0x18);
              *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)(iVar5 + 0x74);
              if (*(code **)(iVar5 + 0x4c) == (code *)0x0) {
                if (*(int *)(iVar5 + 0x10) != 0) {
                    /* WARNING: Does not return */
                  pcVar2 = (code *)software_udf(2,0xc065370e);
                  (*pcVar2)();
                }
              }
              else {
                (**(code **)(iVar5 + 0x4c))(iVar5);
                *(undefined4 *)(iVar5 + 0x4c) = 0;
                *(undefined4 *)(iVar5 + 0x10) = 0;
              }
              uVar4 = ip_rcv_finish(&DAT_c082e2c8,0,iVar5);
              return uVar4;
            }
            *(int *)(((uint)auStack_40 & 0xffffe000) + 4) =
                 *(int *)(((uint)auStack_40 & 0xffffe000) + 4) + 0x200;
            bVar16 = 0xfffffffe < uRam00000068;
            uRam00000068 = uRam00000068 + 1;
            iRam0000006c = iRam0000006c + (uint)bVar16;
            __local_bh_enable_ip(0xc06535b2,0x200);
            goto LAB_c06535e0;
          }
        }
        else {
          *(int *)(((uint)auStack_40 & 0xffffe000) + 4) =
               *(int *)(((uint)auStack_40 & 0xffffe000) + 4) + 0x200;
          bVar16 = 0xfffffffe < _DAT_000000f8;
          _DAT_000000f8 = _DAT_000000f8 + 1;
          iRam000000fc = iRam000000fc + (uint)bVar16;
          __local_bh_enable_ip(0xc0653606,0x200);
        }
      }
    }
  }
  *(int *)(((uint)auStack_40 & 0xffffe000) + 4) =
       *(int *)(((uint)auStack_40 & 0xffffe000) + 4) + 0x200;
  bVar16 = 0xfffffffe < uRam00000038;
  uRam00000038 = uRam00000038 + 1;
  iRam0000003c = iRam0000003c + (uint)bVar16;
  __local_bh_enable_ip(0xc0653638,0x200);
LAB_c06535e0:
  kfree_skb(iVar5);
  return 1;
}
