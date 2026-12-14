// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 av_hmac_init、av_hmac_update、CARRY4、av_hmac_final、memcmp，使用字符串 "HMAC mismatch "，并访问全局量 LAB_00096a9a，根据条件分支处理。
// 名称：FUN_00096a34
// 地址：0x96a34
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00096a34(undefined4 *param_1,byte *param_2,int *param_3)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  size_t __n;
  uint uVar13;
  byte *pbVar14;
  bool bVar15;
  bool bVar16;
  uint local_70;
  uint local_6c;
  int local_68;
  int iStack_64;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined2 uStack_50;
  ushort local_4e;
  byte abStack_4c [16];
  uint local_3c [6];

  iVar12 = *param_3;
  local_58 = 0;
  local_5c = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  local_4e = 0;
  if (iVar12 < 2) {
    return 0xbebbb1b7;
  }
  bVar6 = param_2[1] + 0x40;
  bVar7 = param_2[1] + 0x38;
  bVar16 = 9 < bVar7;
  bVar15 = bVar7 == 10;
  if (10 < bVar7) {
    bVar16 = 2 < bVar6;
    bVar15 = bVar6 == 3;
  }
  if (!bVar16 || bVar15) {
    __n = param_1[3];
    if (iVar12 < (int)__n) {
      return 0xbebbb1b7;
    }
    iVar12 = iVar12 - __n;
    av_hmac_init(param_1[1],(int)param_1 + 0x7e,0x14);
    av_hmac_update(param_1[1],param_2,iVar12);
    goto LAB_00096a9a;
  }
  __n = param_1[2];
  if (iVar12 < (int)__n) {
    return 0xbebbb1b7;
  }
  iVar12 = iVar12 - __n;
  av_hmac_init(param_1[1],(int)param_1 + 0x6a,0x14);
  av_hmac_update(param_1[1],param_2,iVar12);
  uVar2 = *(ushort *)(param_2 + 2) << 8 | *(ushort *)(param_2 + 2) >> 8;
  uVar13 = (uint)uVar2;
  local_6c = uVar13;
  if (param_1[0x26] == 0) {
    local_70 = param_1[0x27];
    if ((short)uVar2 < 0) goto LAB_00096c16;
LAB_00096bca:
    uVar11 = local_70;
  }
  else {
    local_6c = param_1[0x25];
    local_70 = param_1[0x27];
    if ((int)local_6c < 0x8000) {
      if ((int)(uVar13 - local_6c) < 0x8001) {
        if ((int)local_6c < (int)uVar13) {
          local_6c = uVar13;
        }
        goto LAB_00096bca;
      }
      uVar11 = local_70 - 1;
    }
    else {
LAB_00096c16:
      if ((int)(local_6c - 0x8000) <= (int)uVar13) {
        if ((int)local_6c < (int)uVar13) {
          local_6c = uVar13;
        }
        goto LAB_00096bca;
      }
      uVar11 = local_70 + 1;
      local_70 = uVar11;
      local_6c = uVar13;
    }
  }
  local_68 = uVar11 * 0x10000 + uVar13;
  iStack_64 = (uVar11 >> 0x10) + (uint)CARRY4(uVar11 * 0x10000,uVar13);
  local_3c[0] = local_70 << 0x18 | (local_70 >> 8 & 0xff) << 0x10 | (local_70 >> 0x10 & 0xff) << 8 |
                local_70 >> 0x18;
  av_hmac_update(param_1[1],local_3c,4);
LAB_00096a9a:
  av_hmac_final(param_1[1],local_3c,0x14);
  iVar3 = memcmp(local_3c,param_2 + iVar12,__n);
  if (iVar3 != 0) {
    av_log(0,0x18,"HMAC mismatch\n");
    return 0xbebbb1b7;
  }
  *param_3 = iVar12;
  if (iVar12 < 0xc) {
    return 0xbebbb1b7;
  }
  if (!bVar16 || bVar15) {
    uVar8 = *(uint *)(param_2 + iVar12 + -4);
    *param_3 = iVar12 + -4;
    iVar12 = iVar12 + -0xc;
    uVar13 = (uVar8 >> 8 & 0xff) << 0x10;
    uVar11 = (uVar8 >> 0x10 & 0xff) << 8;
    uVar5 = *(uint *)(param_2 + 4);
    pbVar14 = param_2 + 8;
    if (-1 < (int)(uVar8 << 0x18 | uVar13 | uVar11 | uVar8 >> 0x18)) {
      return 0;
    }
    FUN_00096718(&local_5c,param_1 + 0x17,
                 uVar8 << 0x18 & 0x7fffffff | uVar13 | uVar11 | uVar8 >> 0x18,0,
                 uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                 uVar5 >> 0x18);
    iVar3 = (int)param_1 + 0x3e;
    uVar4 = *param_1;
  }
  else {
    param_1[0x25] = local_6c;
    param_1[0x27] = local_70;
    param_1[0x26] = 1;
    uVar13 = *(uint *)(param_2 + 8);
    uVar11 = *param_2 & 0xf;
    iVar12 = iVar12 + -0xc + uVar11 * -4;
    param_3 = (int *)(uVar11 * 4 + 0xc);
    pbVar14 = param_2 + (int)param_3;
    if (iVar12 < 0) {
      return 0xbebbb1b7;
    }
    if ((*param_2 & 0x10) != 0) {
      if (iVar12 < 4) {
        return 0xbebbb1b7;
      }
      iVar3 = ((*(ushort *)(pbVar14 + 2) & 0xff) << 8 | (uint)(*(ushort *)(pbVar14 + 2) >> 8)) + 1;
      if (iVar12 < iVar3 * 4) {
        return 0xbebbb1b7;
      }
      iVar12 = iVar12 + iVar3 * -4;
      pbVar14 = pbVar14 + iVar3 * 4;
    }
    FUN_00096718(&local_5c,(int)param_1 + 0x4e,local_68,iStack_64,
                 uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                 uVar13 >> 0x18);
    iVar3 = (int)param_1 + 0x2e;
    uVar4 = *param_1;
  }
  av_aes_init(uVar4,iVar3,0x80,0);
  uVar4 = *param_1;
  if (iVar12 < 1) {
    return 0;
  }
  iVar3 = 0;
  pbVar14 = pbVar14 + -1;
  uVar13 = 0;
  local_4e = 0;
  av_aes_crypt(uVar4,abStack_4c,&local_5c,1,0,0);
  piVar9 = (int *)0x0;
  while( true ) {
    do {
      iVar3 = iVar3 + 1;
      pbVar14 = pbVar14 + 1;
      piVar10 = (int *)((int)piVar9 + 1);
      bVar15 = SBORROW4((int)piVar10,0xf);
      iVar1 = (int)piVar9 + -0xe;
      if ((int)piVar10 < 0x10) {
        bVar15 = SBORROW4(iVar3,iVar12);
        iVar1 = iVar3 - iVar12;
      }
      bVar16 = iVar1 < 0;
      if (bVar16 != bVar15) {
        param_3 = (int *)0x1;
      }
      if (bVar16 == bVar15) {
        param_3 = (int *)0x0;
      }
      *pbVar14 = *pbVar14 ^ abStack_4c[(int)piVar9];
      piVar9 = piVar10;
    } while (bVar16 != bVar15);
    uVar13 = uVar13 + 1;
    local_4e = (ushort)((uVar13 & 0xff) << 8) | (ushort)(uVar13 >> 8) & 0xff;
    if (iVar12 <= iVar3) break;
    av_aes_crypt(uVar4,abStack_4c,&local_5c,1,param_3,param_3);
    piVar9 = param_3;
  }
  return 0;
}
