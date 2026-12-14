// 功能：把块层请求转换为 SCSI READ/WRITE 命令：校验块号与传输长度，设置 CDB 操作码与 LBA/长度字段，处理 FUA、WRITE SAME、DISCARD 及分段传输，并分配所需页与保护信息缓冲。
// 名称：sd_init_command
// 地址：0xc05a0b34
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sd_init_command(int *param_1)

{
  code *pcVar1;
  byte bVar5;
  undefined1 uVar4;
  undefined1 uVar3;
  undefined1 uVar2;
  undefined1 uVar7;
  undefined1 uVar6;
  undefined1 uVar9;
  undefined1 uVar8;
  undefined1 uVar10;
  undefined1 uVar11;
  uint uVar12;
  int *piVar13;
  uint uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  int iVar17;
  uint uVar18;
  undefined4 uVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  undefined4 *puVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  uint uVar28;
  byte bVar29;
  uint uVar30;
  uint uVar31;
  byte bVar32;
  bool bVar33;
  uint uStack_68;
  undefined1 uStack_64;
  uint uStack_5c;
  int aiStack_48 [9];

  iVar26 = param_1[0x22];
  switch(*(uint *)(iVar26 + 0x2c) >> 0x1d) {
  case 0:
  case 1:
    iVar17 = *param_1;
    iVar20 = *(int *)(iVar26 + 0x6c);
    uVar14 = *(uint *)(iVar26 + 0x38);
    uVar31 = *(uint *)(iVar26 + 0x3c);
    uStack_68 = *(uint *)(iVar26 + 0x34);
    iVar23 = scsi_init_io();
    if (iVar23 != 0) {
      return iVar23;
    }
    if (iVar17 == 0) {
      return 1;
    }
    uVar27 = *(uint *)(iVar17 + 900);
    bVar33 = 3 < uVar27;
    if (uVar27 != 4) {
      bVar33 = uVar27 != 6;
    }
    if (!bVar33 || (uVar27 == 4 || uVar27 == 7)) {
      return 1;
    }
    uVar28 = *(uint *)(iVar20 + 0x48);
    uVar21 = *(uint *)(iVar20 + 0x4c);
    uVar30 = *(uint *)(iVar26 + 0x34) >> 9;
    uVar27 = uVar31 + CARRY4(uVar14,uVar30);
    bVar33 = uVar27 <= uVar21;
    if (uVar21 == uVar27) {
      bVar33 = uVar14 + uVar30 <= uVar28;
    }
    if (!bVar33) {
      return 1;
    }
    bVar32 = *(byte *)(iVar17 + 0xa8) & 2;
    if ((*(byte *)(iVar17 + 0xa8) & 2) != 0) {
      return 1;
    }
    uStack_68 = uStack_68 >> 9;
    uVar27 = *(uint *)(iVar17 + 0x5c);
    if ((int)((uint)*(byte *)(iVar17 + 0xac) << 0x1d) < 0) {
      uVar12 = uVar27 >> 9;
      uVar25 = uVar31 + CARRY4(uVar14,uStack_68);
      uVar18 = uVar28 + (uVar27 >> 9) * -8;
      uVar21 = uVar21 - (uVar28 < (uVar27 >> 9) * 8);
      bVar33 = uVar25 <= uVar21;
      if (uVar21 == uVar25) {
        bVar33 = uVar14 + uStack_68 <= uVar18;
      }
      if (!bVar33) {
        bVar33 = uVar21 <= uVar31;
        if (uVar31 == uVar21) {
          bVar33 = uVar18 <= uVar14;
        }
        if (!bVar33) {
          uVar12 = uVar18 - uVar14;
        }
        uStack_68 = uVar12;
      }
    }
    puVar24 = *(undefined4 **)(iVar26 + 0x94);
    if (uVar27 == 0x400) {
      if (((uVar14 & 1) != 0) || ((uVar30 & 1) != 0)) {
LAB_c05a10f0:
        scmd_printk(&DAT_c07552e8,puVar24,"Bad block number requested\n");
        return 1;
      }
      uVar28 = uVar31 >> 1;
      uVar14 = uVar14 >> 1 | uVar31 << 0x1f;
      uStack_68 = uStack_68 >> 1;
    }
    else if (uVar27 == 0x800) {
      if (((uVar14 & 3) != 0) || ((uVar30 & 3) != 0)) goto LAB_c05a10f0;
      uVar28 = uVar31 >> 2;
      uVar14 = uVar14 >> 2 | uVar31 << 0x1e;
      uStack_68 = uStack_68 >> 2;
    }
    else {
      uVar28 = uVar31;
      if (uVar27 == 0x1000) {
        if (((uVar14 & 7) != 0) || ((uVar30 & 7) != 0)) goto LAB_c05a10f0;
        uVar14 = uVar14 >> 3 | uVar31 << 0x1d;
        uVar28 = uVar31 >> 3;
        uStack_68 = uStack_68 >> 3;
      }
    }
    iVar23 = *(int *)(iVar20 + 0x210);
    if (*(uint *)(iVar26 + 0x2c) >> 0x1d == 0) {
      uVar15 = 8;
    }
    else {
      uVar15 = 10;
    }
    *(undefined1 *)puVar24[0x19] = uVar15;
    piVar13 = (int *)*puVar24;
    uStack_5c = (uint)*(byte *)(iVar23 + 0x17a);
    uVar10 = (undefined1)uVar14;
    uVar2 = (undefined1)(uVar28 >> 8);
    uVar15 = (undefined1)(uVar28 >> 0x10);
    uVar3 = (undefined1)(uVar28 >> 0x18);
    uVar4 = (undefined1)(uVar14 >> 0x18);
    bVar5 = (byte)(uVar14 >> 0x10);
    uVar6 = (undefined1)uStack_68;
    uVar11 = (undefined1)(uStack_68 >> 8);
    uVar9 = (undefined1)(uStack_68 >> 0x10);
    uVar8 = (undefined1)(uStack_68 >> 0x18);
    uVar7 = (undefined1)(uVar14 >> 8);
    if (puVar24[0x1f] == 0) {
      if ((uStack_5c < 4) &&
         (((uint)(byte)(&DAT_c06ef3ac)[uStack_5c] & *(uint *)(*piVar13 + 0x110)) != 0)) {
        uVar31 = 0;
LAB_c05a0c68:
        uVar27 = uStack_5c | uVar31;
        goto LAB_c05a0c6e;
      }
LAB_c05a0c74:
      uVar31 = (*(byte *)(iVar17 + 0xaa) & 0xf) >> 3;
      if (0xffff < uStack_68) {
        uVar31 = 1;
      }
      if (uVar31 == 0) {
        if (((uStack_68 < 0x100 && (uVar28 == 0 && uVar14 < 0x200000)) &&
            ((((int)((uint)*(byte *)((int)piVar13 + 0xad) << 0x1f) < 0 ||
              (*(byte *)((int)piVar13 + 0x65) < 4)) ||
             (-1 < (int)((uint)*(byte *)(piVar13[0x1e] + 5) << 0x1f))))) &&
           (-1 < *(char *)((int)piVar13 + 0xa9))) {
          if ((*(uint *)(iVar26 + 0x28) & 0x100) != 0) {
            scmd_printk(&DAT_c07552e8,puVar24,"FUA write on READ/WRITE(6) drive\n");
            return 1;
          }
          *(byte *)(puVar24[0x19] + 1) = *(byte *)(puVar24[0x19] + 1) | bVar5;
          *(undefined1 *)(puVar24[0x19] + 2) = uVar7;
          *(undefined1 *)(puVar24[0x19] + 3) = uVar10;
          *(undefined1 *)(puVar24[0x19] + 4) = uVar6;
          *(undefined1 *)(puVar24[0x19] + 5) = 0;
        }
        else {
          *(char *)puVar24[0x19] = *(char *)puVar24[0x19] + ' ';
          *(byte *)(puVar24[0x19] + 1) = (byte)(*(uint *)(iVar26 + 0x28) >> 5) & 8 | bVar32;
          *(undefined1 *)(puVar24[0x19] + 2) = uVar4;
          *(byte *)(puVar24[0x19] + 3) = bVar5;
          *(undefined1 *)(puVar24[0x19] + 4) = uVar7;
          *(undefined1 *)(puVar24[0x19] + 5) = uVar10;
          *(undefined1 *)(puVar24[0x19] + 9) = 0;
          *(undefined1 *)(puVar24[0x19] + 6) = 0;
          *(undefined1 *)(puVar24[0x19] + 7) = uVar11;
          *(undefined1 *)(puVar24[0x19] + 8) = uVar6;
        }
      }
      else {
        *(char *)puVar24[0x19] = *(char *)puVar24[0x19] + -0x80;
        *(byte *)(puVar24[0x19] + 1) = (byte)(*(uint *)(iVar26 + 0x28) >> 5) & 8 | bVar32;
        *(undefined1 *)(puVar24[0x19] + 2) = uVar3;
        *(undefined1 *)(puVar24[0x19] + 3) = uVar15;
        *(undefined1 *)(puVar24[0x19] + 4) = uVar2;
        *(char *)(puVar24[0x19] + 5) = (char)uVar28;
        *(undefined1 *)(puVar24[0x19] + 6) = uVar4;
        *(byte *)(puVar24[0x19] + 7) = bVar5;
        *(undefined1 *)(puVar24[0x19] + 8) = uVar7;
        *(undefined1 *)(puVar24[0x19] + 9) = uVar10;
        *(undefined1 *)(puVar24[0x19] + 10) = uVar8;
        *(undefined1 *)(puVar24[0x19] + 0xb) = uVar9;
        *(undefined1 *)(puVar24[0x19] + 0xc) = uVar11;
        *(undefined1 *)(puVar24[0x19] + 0xd) = uVar6;
        *(undefined1 *)(puVar24[0x19] + 0xf) = 0;
        *(undefined1 *)(puVar24[0x19] + 0xe) = 0;
      }
    }
    else {
      uVar27 = *(uint *)(puVar24[0x1f] + 4);
      uVar31 = uVar27;
      if (uStack_5c < 4) {
        if (((uint)(byte)(&DAT_c06ef3ac)[uStack_5c] & *(uint *)(*piVar13 + 0x110)) != 0)
        goto LAB_c05a0c68;
        uStack_5c = 0;
      }
      else {
        uStack_5c = 0;
      }
LAB_c05a0c6e:
      if (uVar27 == 0) goto LAB_c05a0c74;
      if (*(uint *)(puVar24[0x22] + 0x2c) >> 0x1d == 0) {
        uVar27 = 0;
      }
      else {
        uVar27 = 4;
      }
      if (uStack_5c != 0) {
        uVar27 = uVar27 | 1;
      }
      if (uVar31 != 0) {
        uVar21 = 2;
      }
      else {
        uVar21 = 0;
      }
      aiStack_48[7] = 6;
      iVar20 = aiStack_48[uVar27 | uVar21];
      bVar29 = *(byte *)((int)puVar24 + 0x5a);
      if (uVar31 != 0) {
        bVar29 = bVar29 | 2;
      }
      if (uStack_5c != 3) {
        bVar29 = bVar29 | 0xc;
        *(byte *)((int)puVar24 + 0x5a) = bVar29;
        if (uStack_5c == 0) {
          *(char *)(puVar24 + 0x16) = (char)iVar20;
          *(undefined1 *)((int)puVar24 + 0x59) = 0;
          aiStack_48[0] = 0;
          aiStack_48[1] = 0x18;
          aiStack_48[2] = 0x1e;
          aiStack_48[3] = 0xf;
          aiStack_48[4] = 9;
          aiStack_48[5] = 0x1f;
          aiStack_48[6] = 0x1f;
          *(byte *)((int)puVar24 + 0x5a) = bVar29 & (byte)aiStack_48[iVar20];
          goto LAB_c05a0c74;
        }
      }
      *(char *)(puVar24 + 0x16) = (char)iVar20;
      aiStack_48[0] = 0;
      aiStack_48[1] = 0x18;
      aiStack_48[2] = 0x1e;
      aiStack_48[3] = 0xf;
      *(char *)((int)puVar24 + 0x59) = (char)uStack_5c;
      aiStack_48[4] = 9;
      aiStack_48[5] = 0x1f;
      aiStack_48[6] = 0x1f;
      *(byte *)((int)puVar24 + 0x5a) = (bVar29 | 1) & (byte)aiStack_48[iVar20];
      if (*(char *)(iVar23 + 0x17a) != '\x02') {
        bVar32 = 0x20;
        goto LAB_c05a0c74;
      }
      iVar23 = mempool_alloc(_DAT_c0849a88,0x2080020);
      puVar24[0x19] = iVar23;
      if (iVar23 == 0) goto LAB_c05a1074;
      *(undefined2 *)(puVar24 + 0x17) = 0x20;
      __memzero();
      *(undefined1 *)puVar24[0x19] = 0x7f;
      *(undefined1 *)(puVar24[0x19] + 7) = 0x18;
      if (*(uint *)(iVar26 + 0x2c) >> 0x1d == 0) {
        uVar16 = 9;
      }
      else {
        uVar16 = 0xb;
      }
      *(undefined1 *)(puVar24[0x19] + 9) = uVar16;
      *(byte *)(puVar24[0x19] + 10) = (byte)(*(uint *)(iVar26 + 0x28) >> 5) & 8 | 0x20;
      *(undefined1 *)(puVar24[0x19] + 0xc) = uVar3;
      *(undefined1 *)(puVar24[0x19] + 0xd) = uVar15;
      *(undefined1 *)(puVar24[0x19] + 0xe) = uVar2;
      *(char *)(puVar24[0x19] + 0xf) = (char)uVar28;
      *(undefined1 *)(puVar24[0x19] + 0x10) = uVar4;
      *(byte *)(puVar24[0x19] + 0x11) = bVar5;
      *(undefined1 *)(puVar24[0x19] + 0x12) = uVar7;
      *(undefined1 *)(puVar24[0x19] + 0x13) = uVar10;
      *(undefined1 *)(puVar24[0x19] + 0x14) = uVar4;
      *(byte *)(puVar24[0x19] + 0x15) = bVar5;
      *(undefined1 *)(puVar24[0x19] + 0x16) = uVar7;
      *(undefined1 *)(puVar24[0x19] + 0x17) = uVar10;
      *(undefined1 *)(puVar24[0x19] + 0x1c) = uVar8;
      *(undefined1 *)(puVar24[0x19] + 0x1d) = uVar9;
      *(undefined1 *)(puVar24[0x19] + 0x1e) = uVar11;
      *(undefined1 *)(puVar24[0x19] + 0x1f) = uVar6;
    }
    puVar24[0x1d] = uStack_68 * *(int *)(iVar17 + 0x5c);
    uVar19 = *(undefined4 *)(iVar17 + 0x5c);
    puVar24[0x20] = uStack_68 << 9;
    puVar24[0x15] = 5;
    puVar24[0x21] = uVar19;
    iVar23 = 0;
    break;
  case 2:
    uVar14 = *(uint *)(iVar26 + 0x3c);
    uVar31 = *(uint *)(iVar26 + 0x34);
    iVar23 = LZCOUNT(*(undefined4 *)(*param_1 + 0x5c));
    uVar28 = 0x16 - iVar23;
    uVar27 = uVar14 >> (uVar28 & 0xff);
    uVar14 = *(uint *)(iVar26 + 0x38) >> (uVar28 & 0xff) | uVar14 << iVar23 + 10 |
             uVar14 >> (0xfffffff6U - iVar23 & 0xff);
    iVar20 = *(int *)(*(int *)(iVar26 + 0x6c) + 0x210);
    uVar28 = (uVar31 >> 9) >> (uVar28 & 0xff);
    iVar17 = __alloc_pages_nodemask(0x2088020,0,&DAT_c0834478);
    iVar23 = _DAT_c08424f8;
    if (iVar17 != 0) {
      uVar21 = (uint)*(byte *)(iVar20 + 0x17b);
      uVar8 = (undefined1)uVar14;
      uVar9 = (undefined1)uVar28;
      uVar15 = (undefined1)(uVar27 >> 0x10);
      uVar6 = (undefined1)(uVar27 >> 0x18);
      uVar4 = (undefined1)(uVar28 >> 0x10);
      uVar3 = (undefined1)(uVar28 >> 0x18);
      uVar2 = (undefined1)(uVar14 >> 0x10);
      uVar7 = (undefined1)(uVar14 >> 0x18);
      uVar11 = (undefined1)(uVar27 >> 8);
      uVar16 = (undefined1)(uVar28 >> 8);
      uVar10 = (undefined1)(uVar14 >> 8);
      if (uVar21 == 2) {
        *(undefined2 *)(param_1 + 0x17) = 0x10;
        *(undefined1 *)param_1[0x19] = 0x93;
        *(undefined1 *)(param_1[0x19] + 1) = 8;
        iVar23 = param_1[0x19];
        *(undefined1 *)(iVar23 + 3) = uVar15;
        *(undefined1 *)(iVar23 + 4) = uVar11;
        *(undefined1 *)(iVar23 + 6) = uVar7;
        *(undefined1 *)(iVar23 + 7) = uVar2;
        *(undefined1 *)(iVar23 + 8) = uVar10;
        *(char *)(iVar23 + 5) = (char)uVar27;
        *(undefined1 *)(iVar23 + 9) = uVar8;
        *(undefined1 *)(iVar23 + 2) = uVar6;
        iVar23 = param_1[0x19];
        *(undefined1 *)(iVar23 + 0xd) = uVar9;
        *(undefined1 *)(iVar23 + 10) = uVar3;
        *(undefined1 *)(iVar23 + 0xb) = uVar4;
        *(undefined1 *)(iVar23 + 0xc) = uVar16;
        iVar20 = *(int *)(*(int *)(iVar20 + 4) + 0x5c);
      }
      else if (uVar21 < 3) {
        if (uVar21 != 1) goto LAB_c05a1038;
        *(undefined2 *)(param_1 + 0x17) = 10;
        *(undefined1 *)param_1[0x19] = 0x42;
        iVar20 = 0x18;
        *(undefined1 *)(param_1[0x19] + 8) = 0x18;
        iVar23 = (iVar17 - iVar23 >> 5) * 0x1000;
        *(undefined1 *)(iVar23 + 0x7f000001) = 0x16;
        *(undefined1 *)(iVar23 + 0x7f000003) = 0x10;
        *(undefined1 *)(iVar23 + 0x7f000008) = uVar6;
        *(undefined1 *)(iVar23 + 0x7f000009) = uVar15;
        *(undefined1 *)(iVar23 + 0x7f00000d) = uVar2;
        *(undefined1 *)(iVar23 + 0x7f00000c) = uVar7;
        *(char *)(iVar23 + 0x7f00000b) = (char)uVar27;
        *(undefined1 *)(iVar23 + 0x7f00000e) = uVar10;
        *(undefined1 *)(iVar23 + 0x7f00000f) = uVar8;
        *(undefined1 *)(iVar23 + 0x7f000011) = uVar4;
        *(undefined1 *)(iVar23 + 0x7f000013) = uVar9;
        *(undefined1 *)(iVar23 + 0x7f00000a) = uVar11;
        *(undefined1 *)(iVar23 + 0x7f000010) = uVar3;
        *(undefined1 *)(iVar23 + 0x7f000012) = uVar16;
        *(undefined1 *)(iVar23 + 0x7f000000) = 0;
        *(undefined1 *)(iVar23 + 0x7f000002) = 0;
      }
      else {
        if (1 < uVar21 - 3) {
LAB_c05a1038:
          iVar23 = 3;
          goto LAB_c05a0fc6;
        }
        *(undefined2 *)(param_1 + 0x17) = 10;
        uVar15 = 0x41;
        *(undefined1 *)param_1[0x19] = 0x41;
        uVar14 = (uint)*(byte *)(iVar20 + 0x17b);
        bVar33 = uVar14 == 3;
        if (bVar33) {
          uVar14 = param_1[0x19];
          uVar15 = 8;
        }
        if (bVar33) {
          *(undefined1 *)(uVar14 + 1) = uVar15;
        }
        iVar23 = param_1[0x19];
        *(undefined1 *)(iVar23 + 2) = uVar7;
        *(undefined1 *)(iVar23 + 5) = uVar8;
        *(undefined1 *)(iVar23 + 3) = uVar2;
        *(undefined1 *)(iVar23 + 4) = uVar10;
        iVar23 = param_1[0x19];
        *(undefined1 *)(iVar23 + 8) = uVar9;
        *(undefined1 *)(iVar23 + 7) = uVar16;
        iVar20 = *(int *)(*(int *)(iVar20 + 4) + 0x5c);
      }
      *(int *)(iVar26 + 0x50) = iVar17;
      *(undefined4 *)(iVar26 + 0xd4) = 1000;
      param_1[0x21] = iVar20;
      param_1[0x15] = 5;
      blk_add_request_payload(iVar26,iVar17,0);
      iVar23 = scsi_init_io(param_1);
      *(uint *)(iVar26 + 0x34) = uVar31;
      if (iVar23 == 0) {
        return 0;
      }
LAB_c05a0fc6:
      __free_pages(iVar17,0);
      return iVar23;
    }
LAB_c05a1074:
    iVar23 = 2;
    break;
  default:
    if (DAT_c08347f9 != '\0') {
      return 1;
    }
    iVar23 = 1;
    DAT_c08347f9 = '\x01';
    warn_slowpath_null("drivers/scsi/sd.c",0x48f);
    break;
  case 4:
    iVar23 = *(int *)(*(int *)(iVar26 + 0x6c) + 0x210);
    if (-1 < (int)((uint)*(byte *)(*(int *)(iVar23 + 4) + 0xaa) << 0x1d)) {
      iVar17 = *(int *)(iVar26 + 0x40);
      iVar20 = *(int *)(iVar17 + 0x24) * 0xc + *(int *)(iVar17 + 0x58);
      if (*(int *)(iVar17 + 0x28) + *(int *)(iVar20 + 8) == 0) {
        iVar22 = *param_1;
        uVar14 = *(int *)(iVar20 + 4) - *(int *)(iVar17 + 0x28);
        if (*(uint *)(iVar17 + 0x20) <= uVar14) {
          uVar14 = *(uint *)(iVar17 + 0x20);
        }
        if (uVar14 == *(uint *)(iVar22 + 0x5c)) {
          uVar31 = *(uint *)(iVar26 + 0x3c);
          iVar17 = LZCOUNT(uVar14);
          uVar28 = 0x16 - iVar17;
          uVar27 = *(uint *)(iVar26 + 0x34);
          *(undefined4 *)(iVar26 + 0xd4) = 12000;
          uVar14 = *(uint *)(iVar26 + 0x38) >> (uVar28 & 0xff) | uVar31 << iVar17 + 10 |
                   uVar31 >> (0xfffffff6U - iVar17 & 0xff);
          uVar31 = uVar31 >> (uVar28 & 0xff);
          uVar28 = (uVar27 >> 9) >> (uVar28 & 0xff);
          uVar3 = (undefined1)(uVar28 >> 8);
          uStack_68._0_1_ = (undefined1)uVar14;
          uVar6 = (undefined1)(uVar14 >> 0x10);
          uVar15 = (undefined1)(uVar14 >> 0x18);
          uVar4 = (undefined1)(uVar14 >> 8);
          if (((int)((uint)*(byte *)(iVar23 + 0x17d) << 0x1a) < 0) ||
             (0xffff < uVar28 || uVar31 != 0)) {
            *(undefined2 *)(param_1 + 0x17) = 0x10;
            *(undefined1 *)param_1[0x19] = 0x93;
            iVar23 = param_1[0x19];
            uStack_64 = (undefined1)uVar31;
            *(char *)(iVar23 + 4) = (char)(uVar31 >> 8);
            *(undefined1 *)(iVar23 + 5) = uStack_64;
            *(char *)(iVar23 + 3) = (char)(uVar31 >> 0x10);
            *(undefined1 *)(iVar23 + 6) = uVar15;
            *(undefined1 *)(iVar23 + 9) = (undefined1)uStack_68;
            *(char *)(iVar23 + 2) = (char)(uVar31 >> 0x18);
            *(undefined1 *)(iVar23 + 8) = uVar4;
            *(undefined1 *)(iVar23 + 7) = uVar6;
            iVar23 = param_1[0x19];
            *(char *)(iVar23 + 0xd) = (char)uVar28;
            *(char *)(iVar23 + 10) = (char)(uVar28 >> 0x18);
            *(char *)(iVar23 + 0xb) = (char)(uVar28 >> 0x10);
            *(undefined1 *)(iVar23 + 0xc) = uVar3;
          }
          else {
            *(undefined2 *)(param_1 + 0x17) = 10;
            *(undefined1 *)param_1[0x19] = 0x41;
            iVar23 = param_1[0x19];
            *(undefined1 *)(iVar23 + 5) = (undefined1)uStack_68;
            *(undefined1 *)(iVar23 + 2) = uVar15;
            *(undefined1 *)(iVar23 + 3) = uVar6;
            *(undefined1 *)(iVar23 + 4) = uVar4;
            iVar23 = param_1[0x19];
            *(char *)(iVar23 + 8) = (char)uVar28;
            *(undefined1 *)(iVar23 + 7) = uVar3;
          }
          iVar23 = *(int *)(iVar22 + 0x5c);
          param_1[0x15] = 5;
          param_1[0x21] = iVar23;
          *(undefined4 *)(iVar26 + 0x34) = *(undefined4 *)(iVar22 + 0x5c);
          iVar23 = scsi_init_io(param_1);
          *(uint *)(iVar26 + 0x34) = uVar27;
          return iVar23;
        }
      }
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc05a10ee);
      (*pcVar1)();
    }
    iVar23 = 3;
    break;
  case 5:
    __memzero(param_1 + 0x1a,0x14);
    iVar23 = 0;
    *(undefined1 *)param_1[0x19] = 0x35;
    *(undefined2 *)(param_1 + 0x17) = 10;
    param_1[0x21] = 0;
    param_1[0x15] = 5;
    *(int *)(iVar26 + 0xd4) = *(int *)(*(int *)(iVar26 + 0x18) + 0x2a4) << 1;
  }
  return iVar23;
}
