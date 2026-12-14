// 功能：压缩 IPv6 地址表示：省略最长连续零段并以 :: 代替，支持 IPv4 混合格式
// 名称：ip6_compressed_string
// 地址：0xc053464c
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6_compressed_string(char *param_1,int *param_2)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  byte bVar4;
  bool bVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  ushort *puVar8;
  uint uVar9;
  char *pcVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  ushort *puVar16;
  bool bVar17;
  byte bStack_39;
  byte abStack_38 [6];
  ushort uStack_32;
  int iStack_30;
  int iStack_2c;
  uint uStack_28;
  int iStack_24;

  uStack_28 = param_2[2];
  pbVar6 = abStack_38;
  iStack_30 = *param_2;
  iStack_2c = param_2[1];
  iStack_24 = param_2[3];
  if ((uStack_28 == 0xffff0000 && (iStack_2c == 0 && iStack_30 == 0)) ||
     ((uStack_28 | 2) == 0xfe5e0002)) {
    bVar5 = true;
    __memzero(abStack_38,8);
    iVar14 = 6;
  }
  else {
    bVar5 = false;
    __memzero(abStack_38,8);
    iVar14 = 8;
  }
  puVar16 = &uStack_32;
  iVar13 = 0;
  do {
    puVar8 = puVar16;
    iVar12 = iVar13;
    do {
      puVar8 = puVar8 + 1;
      iVar12 = iVar12 + 1;
      if (*puVar8 != 0) break;
      *pbVar6 = *pbVar6 + '\x01';
    } while (iVar12 < iVar14);
    iVar12 = iVar13 + 1;
    pbVar6 = pbVar6 + 1;
    puVar16 = puVar16 + 1;
    if (iVar14 == iVar12) break;
    iVar13 = iVar12;
  } while( true );
  pbVar6 = &bStack_39;
  iVar15 = -1;
  uVar9 = 1;
  iVar14 = 0;
  do {
    pbVar6 = pbVar6 + 1;
    if (uVar9 < *pbVar6) {
      iVar15 = iVar14;
      uVar9 = (uint)*pbVar6;
    }
    else {
    }
    bVar17 = iVar13 != iVar14;
    iVar14 = iVar14 + 1;
  } while (bVar17);
  if (uVar9 == 1) {
    iVar15 = -1;
    iVar14 = 0;
    goto LAB_c0534730;
  }
  iVar14 = 0;
  if (iVar15 != 0) goto LAB_c0534730;
  bVar17 = false;
LAB_c053470a:
  do {
    iVar14 = uVar9 + iVar15;
    if (iVar15 == 0) {
      bVar17 = true;
    }
    pcVar10 = param_1;
    if (bVar17) {
      pcVar10 = param_1 + 1;
      *param_1 = ':';
    }
    param_1 = pcVar10 + 1;
    *pcVar10 = ':';
    if (iVar12 <= iVar14) {
      if (!bVar5) {
LAB_c05347b8:
        *param_1 = '\0';
        return;
      }
LAB_c05347f6:
      puVar7 = (undefined1 *)ip4_string(param_1,&iStack_24,&DAT_c0761c50);
      *puVar7 = 0;
      return;
    }
    if (iVar14 != iVar15) {
LAB_c0534730:
      puVar16 = (ushort *)(abStack_38 + iVar14 * 2 + 6);
      pcVar10 = param_1;
      do {
        iVar14 = iVar14 + 1;
        puVar16 = puVar16 + 1;
        uVar2 = *puVar16;
        uVar3 = uVar2 & 0xff;
        bVar4 = (byte)(uVar2 >> 8);
        uVar11 = (uint)bVar4;
        if ((uVar2 & 0xff) == 0) {
          if (0xf < uVar11) {
            cVar1 = "0123456789abcdef"[uVar11 & 0xf];
            *pcVar10 = "0123456789abcdef"[bVar4 >> 4];
            pcVar10[1] = cVar1;
            param_1 = pcVar10;
            goto joined_r0xc05347b4;
          }
          param_1 = pcVar10 + 1;
          *pcVar10 = "0123456789abcdef"[uVar11];
          if (iVar12 <= iVar14) goto LAB_c05347b6;
        }
        else {
          if (uVar3 < 0x10) {
            param_1 = pcVar10 + 1;
            *pcVar10 = "0123456789abcdef"[uVar3];
          }
          else {
            cVar1 = "0123456789abcdef"[uVar2 & 0xf];
            param_1 = pcVar10 + 2;
            *pcVar10 = "0123456789abcdef"[uVar3 >> 4];
            pcVar10[1] = cVar1;
          }
          cVar1 = "0123456789abcdef"[uVar11 & 0xf];
          *param_1 = "0123456789abcdef"[bVar4 >> 4];
          param_1[1] = cVar1;
joined_r0xc05347b4:
          param_1 = param_1 + 2;
          if (iVar12 <= iVar14) {
LAB_c05347b6:
            if (!bVar5) goto LAB_c05347b8;
            *param_1 = ':';
            param_1 = param_1 + 1;
            goto LAB_c05347f6;
          }
        }
        if (iVar14 == iVar15) goto LAB_c05347d2;
        pcVar10 = param_1 + 1;
        *param_1 = ':';
      } while( true );
    }
    bVar17 = false;
  } while( true );
LAB_c05347d2:
  bVar17 = true;
  goto LAB_c053470a;
}
