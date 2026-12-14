// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_002c2c7c、FUN_002389a8、memset、av_log、av_fast_malloc，使用字符串 "Unsupported Lagarith frame type: %#x "，并访问全局量 LAB_0023946c，按多分支选择处理路径。
// 名称：FUN_00239404
// 地址：0x239404
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_00239404(int param_1,int *param_2,undefined4 *param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  undefined1 *puVar5;
  int iVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  int iVar9;
  byte *pbVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  void *pvVar14;
  char *pcVar15;
  byte *pbVar16;
  uint *puVar17;
  uint *puVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  char *pcVar25;
  byte *pbVar26;
  byte *pbVar27;
  int local_68;
  int *local_54;
  undefined8 local_50;
  uint local_44 [8];

  pbVar16 = *(byte **)(param_4 + 0x18);
  uVar20 = *(uint *)(param_4 + 0x1c);
  local_50 = 0;
  iVar24 = *(int *)(param_1 + 0x3c);
  param_2[0x15] = 1;
  uVar11 = (uint)*pbVar16;
  uVar21 = *(uint *)(pbVar16 + 1);
  uVar19 = *(uint *)(pbVar16 + 5);
  local_54 = param_2;
  switch(uVar11 - 2) {
  case 0:
  case 2:
    uVar23 = 9;
    if ((uVar11 - 2 & 0xfd) == 0) {
      local_68 = 3;
      *(undefined4 *)(param_1 + 0x8c) = 2;
    }
    else {
      local_68 = 3;
    }
    goto LAB_0023946c;
  case 1:
    *(undefined4 *)(param_1 + 0x8c) = 4;
    uVar11 = FUN_002c2c7c(param_1,&local_54,0);
    if ((int)uVar11 < 0) {
      return uVar11;
    }
    uVar11 = uVar21;
    if (uVar21 < uVar19) {
      uVar11 = uVar19;
    }
    if (uVar11 < 9) {
      uVar11 = 9;
    }
    if (uVar11 < uVar20) {
      FUN_002389a8(iVar24,*param_2,*(undefined4 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0x7c),
                   param_2[8],pbVar16 + 9,uVar20 - 9);
      FUN_002389a8(iVar24,param_2[1],(*(int *)(param_1 + 0x78) + 1) / 2,
                   *(undefined4 *)(param_1 + 0x7c),param_2[9],pbVar16 + uVar21,uVar20 - uVar21);
      FUN_002389a8(iVar24,param_2[2],(*(int *)(param_1 + 0x78) + 1) / 2,
                   *(undefined4 *)(param_1 + 0x7c),param_2[10],pbVar16 + uVar19,uVar20 - uVar19);
      break;
    }
    goto LAB_002398e2;
  case 3:
    if (*(int *)(param_1 + 0x318) == 0x18) {
      iVar24 = 3;
      *(undefined4 *)(param_1 + 0x8c) = 2;
    }
    else {
      iVar24 = 4;
      *(undefined4 *)(param_1 + 0x8c) = 0x12a;
    }
    uVar21 = FUN_002c2c7c(param_1,&local_54,0);
    if ((int)uVar21 < 0) {
      return uVar21;
    }
    pvVar14 = (void *)*param_2;
    if (0 < *(int *)(param_1 + 0x7c)) {
      iVar6 = 0;
      do {
        iVar6 = iVar6 + 1;
        pvVar14 = memset(pvVar14,(uint)pbVar16[1],*(int *)(param_1 + 0x78) * iVar24);
        pvVar14 = (void *)((int)pvVar14 + param_2[8]);
      } while (iVar6 < *(int *)(param_1 + 0x7c));
    }
    break;
  case 4:
    if (*(int *)(param_1 + 0x318) == 0x18) {
      uVar13 = 2;
    }
    else {
      uVar21 = uVar21 | 0xff000000;
      uVar13 = 0x1e;
    }
    *(undefined4 *)(param_1 + 0x8c) = uVar13;
    uVar19 = FUN_002c2c7c(param_1,&local_54,0);
    if ((int)uVar19 < 0) {
      return uVar19;
    }
    iVar24 = *(int *)(param_1 + 0x7c);
    puVar5 = (undefined1 *)*param_2;
    if (0 < iVar24) {
      iVar6 = *(int *)(param_1 + 0x78);
      iVar9 = 0;
      do {
        if (0 < iVar6) {
          iVar24 = 0;
          puVar8 = puVar5;
          do {
            while (*(int *)(param_1 + 0x318) != 0x18) {
              *(uint *)(puVar5 + iVar24 * 4) = uVar21;
              iVar24 = iVar24 + 1;
              iVar6 = *(int *)(param_1 + 0x78);
              puVar8 = puVar8 + 3;
              if (iVar6 <= iVar24) goto LAB_00239646;
            }
            puVar8[2] = (char)uVar21;
            iVar24 = iVar24 + 1;
            puVar8[1] = (char)(uVar21 >> 8);
            *puVar8 = (char)(uVar21 >> 0x10);
            iVar6 = *(int *)(param_1 + 0x78);
            puVar8 = puVar8 + 3;
          } while (iVar24 < iVar6);
LAB_00239646:
          iVar24 = *(int *)(param_1 + 0x7c);
        }
        iVar9 = iVar9 + 1;
        puVar5 = puVar5 + param_2[8];
      } while (iVar9 < iVar24);
    }
    break;
  default:
    av_log(param_1,0x10,"Unsupported Lagarith frame type: %#x\n",uVar11);
    return 0xbaa8beb0;
  case 6:
    *(undefined4 *)(param_1 + 0x8c) = 0x1e;
    local_44[2] = *(uint *)(pbVar16 + 9);
    uVar23 = 0xd;
    local_68 = 4;
LAB_0023946c:
    uVar4 = FUN_002c2c7c(param_1,&local_54,0);
    if ((int)uVar4 < 0) {
      return uVar4;
    }
    iVar6 = *(int *)(param_1 + 0x7c);
    uVar4 = *(int *)(param_1 + 0x78) + 0xfU & 0xfffffff0;
    *(uint *)(iVar24 + 0x24) = uVar4;
    local_44[0] = uVar21;
    local_44[1] = uVar23;
    av_fast_malloc(iVar24 + 0x1c,iVar24 + 0x20,local_68 * iVar6 * uVar4 + 1);
    iVar6 = *(int *)(iVar24 + 0x1c);
    if (iVar6 == 0) {
      av_log(param_1,0x10,"cannot allocate temporary buffer\n");
      return 0xfffffff4;
    }
    iVar9 = *(int *)(iVar24 + 0x24);
    iVar12 = *(int *)(param_1 + 0x7c);
    iVar22 = iVar6 - iVar9;
    local_44[4] = iVar9 * 2 * iVar12 + iVar22;
    local_44[5] = iVar9 * 3 * iVar12 + iVar22;
    local_44[3] = iVar12 * iVar9 + iVar22;
    if (local_68 == 4) {
      local_44[6] = iVar12 * iVar9 * 4 + (iVar6 - iVar9);
    }
    if ((((uVar20 <= uVar19) || (uVar20 <= local_44[0])) || (uVar20 <= local_44[1])) ||
       ((local_68 == 4 && (uVar20 <= local_44[2])))) {
LAB_002398e2:
      av_log(param_1,0x10,"Invalid frame offsets\n");
      return 0xbebbb1b7;
    }
    puVar17 = local_44 + 3;
    puVar18 = local_44;
    while( true ) {
      FUN_002389a8(iVar24,*puVar17,*(undefined4 *)(param_1 + 0x78),iVar12,-iVar9,pbVar16 + uVar19,
                   uVar20 - uVar19);
      if (local_44 + 3 + local_68 == puVar17 + 1) break;
      iVar12 = *(int *)(param_1 + 0x7c);
      iVar9 = *(int *)(iVar24 + 0x24);
      uVar19 = *puVar18;
      puVar17 = puVar17 + 1;
      puVar18 = puVar18 + 1;
    }
    iVar9 = *(int *)(iVar24 + 0x24);
    local_44[3] = *(int *)(iVar24 + 0x1c);
    iVar6 = *(int *)(param_1 + 0x7c);
    puVar17 = (uint *)*param_2;
    local_44[5] = iVar9 * 2 * iVar6 + local_44[3];
    local_44[4] = iVar6 * iVar9 + local_44[3];
    if (local_68 == 4) {
      local_44[6] = iVar6 * iVar9 * 3 + local_44[3];
    }
    if (0 < iVar6) {
      iVar12 = *(int *)(param_1 + 0x78);
      iVar22 = 0;
      do {
        if (0 < iVar12) {
          pbVar16 = (byte *)(local_44[4] + -1);
          pbVar10 = (byte *)(local_44[5] + -1);
          if (uVar11 == 8) {
            pbVar27 = (byte *)(local_44[6] + -1);
            puVar18 = puVar17;
            pbVar26 = (byte *)(local_44[3] + -1);
            do {
              pbVar16 = pbVar16 + 1;
              uVar21 = (uint)*pbVar16;
              pbVar10 = pbVar10 + 1;
              pbVar7 = pbVar26 + (2 - local_44[3]);
              pbVar27 = pbVar27 + 1;
              *puVar18 = *pbVar10 + uVar21 & 0xff | uVar21 << 8 |
                         (pbVar26[1] + uVar21 & 0xff) << 0x10 | (uint)*pbVar27 << 0x18;
              iVar12 = *(int *)(param_1 + 0x78);
              puVar18 = puVar18 + 1;
              pbVar26 = pbVar26 + 1;
            } while ((int)pbVar7 < iVar12);
          }
          else {
            puVar18 = puVar17;
            pcVar25 = (char *)(local_44[3] + -1);
            do {
              pbVar16 = pbVar16 + 1;
              bVar1 = *pbVar16;
              pbVar10 = pbVar10 + 1;
              bVar2 = *pbVar10;
              cVar3 = pcVar25[1];
              pcVar15 = pcVar25 + (2 - local_44[3]);
              *(byte *)((int)puVar18 + 1) = bVar1;
              *(byte *)((int)puVar18 + 2) = bVar2 + bVar1;
              *(byte *)puVar18 = bVar1 + cVar3;
              puVar18 = (uint *)((int)puVar18 + 3);
              iVar12 = *(int *)(param_1 + 0x78);
              pcVar25 = pcVar25 + 1;
            } while ((int)pcVar15 < iVar12);
          }
          iVar6 = *(int *)(param_1 + 0x7c);
          iVar9 = *(int *)(iVar24 + 0x24);
        }
        iVar22 = iVar22 + 1;
        local_44[3] = local_44[3] + iVar9;
        local_44[4] = local_44[4] + iVar9;
        local_44[5] = local_44[5] + iVar9;
        puVar17 = (uint *)((int)puVar17 + param_2[8]);
        if (local_68 == 4) {
          local_44[6] = local_44[6] + iVar9;
        }
      } while (iVar22 < iVar6);
    }
    break;
  case 7:
    *(undefined4 *)(param_1 + 0x8c) = 0x1e;
    uVar19 = FUN_002c2c7c(param_1,&local_54,0);
    if ((int)uVar19 < 0) {
      return uVar19;
    }
    iVar24 = *(int *)(param_1 + 0x7c);
    puVar17 = (uint *)*param_2;
    if (0 < iVar24) {
      iVar9 = *(int *)(param_1 + 0x78);
      iVar6 = 0;
      do {
        if (0 < iVar9) {
          iVar24 = 0;
          puVar18 = puVar17;
          do {
            *puVar18 = uVar21;
            iVar24 = iVar24 + 1;
            iVar9 = *(int *)(param_1 + 0x78);
            puVar18 = puVar18 + 1;
          } while (iVar24 < iVar9);
          iVar24 = *(int *)(param_1 + 0x7c);
        }
        iVar6 = iVar6 + 1;
        puVar17 = (uint *)((int)puVar17 + param_2[8]);
      } while (iVar6 < iVar24);
    }
    break;
  case 8:
    *(undefined4 *)(param_1 + 0x8c) = 0;
    uVar11 = FUN_002c2c7c(param_1,&local_54);
    if ((int)uVar11 < 0) {
      return uVar11;
    }
    uVar11 = uVar21;
    if (uVar21 < uVar19) {
      uVar11 = uVar19;
    }
    if (uVar11 < 9) {
      uVar11 = 9;
    }
    if (uVar20 <= uVar11) {
      return 0xbebbb1b7;
    }
    FUN_002389a8(iVar24,*param_2,*(undefined4 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0x7c),
                 param_2[8],pbVar16 + 9,uVar20 - 9);
    FUN_002389a8(iVar24,param_2[2],(*(int *)(param_1 + 0x78) + 1) / 2,
                 (*(int *)(param_1 + 0x7c) + 1) / 2,param_2[10],pbVar16 + uVar21,uVar20 - uVar21);
    FUN_002389a8(iVar24,param_2[1],(*(int *)(param_1 + 0x78) + 1) / 2,
                 (*(int *)(param_1 + 0x7c) + 1) / 2,param_2[9],pbVar16 + uVar19,uVar20 - uVar19);
  }
  *param_3 = 1;
  return uVar20;
}
