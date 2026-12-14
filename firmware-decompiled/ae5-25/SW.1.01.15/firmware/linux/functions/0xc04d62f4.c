// 功能：解析 FAT 短目录项：读取名称 8+3 字段、属性和起始簇、大小，处理 0x05 转义与首字节，按 NLS 转成用户名称并去除填充空格。
// 名称：fat_parse_short
// 地址：0xc04d62f4
// 组件：Linux
// 反编译器：Ghidra 12.2

int fat_parse_short(int param_1,uint *param_2,undefined1 *param_3,uint param_4)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  byte bVar9;
  char cVar10;
  code *pcVar11;
  undefined1 *puVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  undefined1 *puVar17;
  int iVar18;
  int iVar19;
  undefined2 *puVar20;
  int iVar21;
  bool bVar22;
  int iStack_90;
  int iStack_88;
  undefined1 *puStack_80;
  uint uStack_5c;
  byte bStack_53;
  undefined2 uStack_52;
  byte bStack_50;
  uint uStack_4f;
  uint uStack_4b;
  undefined2 uStack_47;
  undefined1 uStack_45;
  undefined2 auStack_44 [16];

  iVar4 = *(int *)(param_1 + 600);
  uVar2 = *(ushort *)(iVar4 + 0x70);
  uVar15 = (*(byte *)(iVar4 + 0x78) & 0x1f) >> 4;
  iVar21 = *(int *)(iVar4 + 0x7c);
  uVar13 = (*(byte *)(iVar4 + 0x79) & 3) >> 1;
  uStack_5c = 0;
  if (((param_4 & (uVar15 ^ 1)) == 0) ||
     (uStack_5c = *(byte *)((int)param_2 + 0xb) & 2, (*(byte *)((int)param_2 + 0xb) & 2) == 0)) {
    puStack_80 = param_3;
  }
  else {
    puStack_80 = param_3 + 1;
    *param_3 = 0x2e;
    uStack_5c = 1;
  }
  puVar20 = auStack_44;
  uStack_4f = *param_2;
  uStack_47 = (undefined2)param_2[2];
  uStack_4b = param_2[1];
  uVar16 = uStack_4f & 0xff;
  uStack_45 = *(undefined1 *)((int)param_2 + 10);
  bVar22 = uVar16 == 5;
  if (bVar22) {
    uVar16 = 0xe5;
  }
  iVar14 = 0;
  iStack_88 = 0;
  iVar19 = 0;
  if (bVar22) {
    uVar3 = uStack_4f >> 8;
    uStack_4f = CONCAT31((int3)uVar3,(char)uVar16);
  }
  iStack_90 = 0;
  while (uVar16 != 0) {
    iVar19 = iVar19 + 1;
    iVar5 = (int)auStack_44 + iVar14 + -0xb;
    iVar18 = 8 - iVar14;
    if ((uVar2 & 1) == 0) {
      if (((uVar2 & 2) == 0) && ((int)((uint)uVar2 << 0x1d) < 0)) {
        pcVar11 = *(code **)(iVar21 + 0xc);
        if ((param_2[3] & 8) != 0) goto LAB_c04d63a4;
      }
      else {
        pcVar11 = *(code **)(iVar21 + 0xc);
      }
      iVar5 = (*pcVar11)(iVar5,iVar18,puVar20);
      if (-1 < iVar5) goto LAB_c04d63c2;
LAB_c04d659a:
      *puVar20 = 0x3f;
LAB_c04d65a0:
      if (uVar15 == 0) {
        cVar10 = (char)uVar16;
        if ((uVar13 == 0) && (uVar16 - 0x41 < 0x1a)) {
          cVar10 = cVar10 + ' ';
        }
        puStack_80[iVar14] = cVar10;
      }
      iVar14 = iVar14 + 1;
      if (uVar16 != 0x20) {
        iStack_88 = iVar14;
        iStack_90 = iVar19;
      }
    }
    else {
      pcVar11 = *(code **)(iVar21 + 0xc);
LAB_c04d63a4:
      iVar5 = (*pcVar11)(iVar5,iVar18,&uStack_52);
      if (iVar5 < 0) goto LAB_c04d659a;
      if (iVar5 < 2) {
        bVar9 = *(byte *)((int)auStack_44 + iVar14 + -0xb);
        bStack_53 = *(byte *)(*(int *)(iVar21 + 0x10) + (uint)bVar9);
        if (bStack_53 == 0) {
          bStack_53 = bVar9;
        }
        iVar5 = (**(code **)(iVar21 + 0xc))(&bStack_53,1,puVar20);
        if (iVar5 < 0) goto LAB_c04d659a;
      }
      else {
        *puVar20 = uStack_52;
      }
LAB_c04d63c2:
      if (iVar5 < 2) goto LAB_c04d65a0;
      if (uVar15 == 0) {
        puVar17 = (undefined1 *)((int)auStack_44 + iVar14 + -0xc);
        puVar12 = puStack_80 + iVar14;
        puVar7 = puVar12;
        iVar18 = iVar14;
        do {
          puVar17 = puVar17 + 1;
          iVar14 = iVar18 + 1;
          *puVar7 = *puVar17;
          iVar8 = (int)(puVar7 + 1) - (int)puVar12;
          bVar22 = SBORROW4(iVar14,7);
          iVar6 = iVar18 + -6;
          if (iVar14 < 8) {
            bVar22 = SBORROW4(iVar8,iVar5);
            iVar6 = iVar8 - iVar5;
          }
          puVar7 = puVar7 + 1;
          iVar18 = iVar14;
        } while (iVar6 < 0 != bVar22);
        iStack_88 = iVar14;
        iStack_90 = iVar19;
      }
      else {
        if (iVar5 < iVar18) {
          iVar18 = iVar5;
        }
        iVar14 = iVar14 + iVar18;
        iStack_88 = iVar14;
        iStack_90 = iVar19;
      }
    }
    puVar20 = puVar20 + 1;
    if (7 < iVar14) break;
    uVar16 = (uint)*(byte *)((int)auStack_44 + iVar14 + -0xb);
  }
  iVar19 = iStack_90 + 1;
  iVar14 = (**(code **)(iVar21 + 0xc))(".",1,auStack_44 + iStack_90);
  if (iVar14 < 0) {
    auStack_44[iStack_90] = 0x3f;
  }
  if (uVar15 == 0) {
    puStack_80[iStack_88] = 0x2e;
  }
  puVar20 = auStack_44 + iStack_90 + 1;
  iVar18 = 8;
  iVar14 = iStack_88 + 1;
  do {
    while( true ) {
      bVar9 = *(byte *)((int)auStack_44 + iVar18 + -0xb);
      uVar16 = (uint)bVar9;
      if (uVar16 == 0) goto LAB_c04d6524;
      iVar19 = iVar19 + 1;
      puVar17 = (undefined1 *)((int)auStack_44 + iVar18 + -0xb);
      iVar5 = 0xb - iVar18;
      if (((uVar2 & 1) != 0) ||
         ((((uVar2 & 2) == 0 && ((int)((uint)uVar2 << 0x1d) < 0)) &&
          ((int)((uint)(byte)param_2[3] << 0x1b) < 0)))) break;
      iVar6 = (**(code **)(iVar21 + 0xc))(puVar17,iVar5,puVar20);
      if (-1 < iVar6) goto LAB_c04d6470;
LAB_c04d64da:
      *puVar20 = 0x3f;
LAB_c04d64e0:
      iVar18 = iVar18 + 1;
      if (uVar15 == 0) {
        if ((uVar13 == 0) && (uVar16 - 0x41 < 0x1a)) {
          bVar9 = bVar9 + 0x20;
        }
        puStack_80[iVar14] = bVar9;
      }
      puVar20 = puVar20 + 1;
      if (uVar16 != 0x20) {
        iStack_88 = iVar14 + 1;
        iStack_90 = iVar19;
      }
      iVar14 = iVar14 + 1;
      if (10 < iVar18) goto LAB_c04d6524;
    }
    iVar6 = (**(code **)(iVar21 + 0xc))(puVar17,iVar5,&uStack_52);
    if (iVar6 < 0) goto LAB_c04d64da;
    if (iVar6 < 2) {
      bVar1 = *(byte *)((int)auStack_44 + iVar18 + -0xb);
      bStack_53 = *(byte *)(*(int *)(iVar21 + 0x10) + (uint)bVar1);
      if (bStack_53 == 0) {
        bStack_53 = bVar1;
      }
      iVar6 = (**(code **)(iVar21 + 0xc))(&bStack_53,1,puVar20);
      if (iVar6 < 0) goto LAB_c04d64da;
    }
    else {
      *puVar20 = uStack_52;
    }
LAB_c04d6470:
    if (iVar6 < 2) goto LAB_c04d64e0;
    if (uVar15 == 0) {
      iStack_88 = 0;
      puVar7 = puStack_80 + iVar14;
      iVar5 = iVar18;
      do {
        iStack_88 = iStack_88 + 1;
        iVar18 = iVar5 + 1;
        bVar22 = SBORROW4(iVar18,10);
        iVar8 = iVar5 + -9;
        if (iVar18 < 0xb) {
          bVar22 = SBORROW4(iStack_88,iVar6);
          iVar8 = iStack_88 - iVar6;
        }
        *puVar7 = *puVar17;
        puVar7 = puVar7 + 1;
        iVar5 = iVar18;
        puVar17 = puVar17 + 1;
      } while (iVar8 < 0 != bVar22);
    }
    else {
      iStack_88 = iVar6;
      if (iVar5 <= iVar6) {
        iStack_88 = iVar5;
      }
      iVar18 = iVar18 + iStack_88;
    }
    iStack_88 = iVar14 + iStack_88;
    puVar20 = puVar20 + 1;
    iVar14 = iStack_88;
    iStack_90 = iVar19;
  } while (iVar18 < 0xb);
LAB_c04d6524:
  if (0 < iStack_88) {
    if (-1 < (int)((uint)*(byte *)(iVar4 + 0x78) << 0x1b)) {
      return iStack_88 + uStack_5c;
    }
    iVar4 = *(int *)(param_1 + 600);
    auStack_44[iStack_90] = 0;
    if (-1 < (int)((uint)*(byte *)(iVar4 + 0x78) << 0x1a)) {
      iVar4 = uni16_to_x8(param_1,param_3,auStack_44,0x49,*(undefined4 *)(iVar4 + 0x80));
      return iVar4;
    }
    iStack_88 = utf16s_to_utf8s(auStack_44,0x105,0,param_3,0x49);
  }
  return iStack_88;
}
