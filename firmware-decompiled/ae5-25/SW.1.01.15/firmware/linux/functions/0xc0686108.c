// 功能：ESP输出主流程：构造ESP头/填充/尾并计算ICV长度，skb_cow_data、分配tmp、构建sg，调用crypto_aead加密认证后输出或异步完成。
// 名称：esp_output
// 地址：0xc0686108
// 组件：Linux
// 反编译器：Ghidra 12.2

int esp_output(int param_1,int param_2)

{
  ushort uVar1;
  char cVar2;
  size_t __n;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  uint *puVar13;
  uint *puVar14;
  size_t sVar15;
  uint uVar16;
  int iVar17;
  ushort *puVar18;
  bool bVar19;
  undefined1 auStack_60 [4];
  uint uStack_5c;
  uint uStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  int iStack_34;
  uint uStack_30;
  uint uStack_2c;
  undefined1 auStack_28 [4];

  piVar11 = *(int **)(param_1 + 500);
  uVar16 = *(uint *)(param_1 + 0x74);
  iVar8 = piVar11[0x18];
  iStack_54 = *piVar11;
  sVar15 = *(size_t *)(iVar8 + -0x24);
  if (uVar16 == 0) {
    uVar10 = *(uint *)(param_2 + 0x54);
    iVar17 = 0;
    iVar9 = iStack_54;
    uVar16 = uVar10;
  }
  else {
    uVar4 = esp4_get_mtu(param_1,*(undefined4 *)((*(uint *)(param_2 + 0x48) & 0xfffffffe) + 0x100));
    uVar10 = *(uint *)(param_2 + 0x54);
    if (uVar4 <= uVar16) {
      uVar16 = uVar4;
    }
    if (uVar10 < uVar16) {
      iVar17 = uVar16 - uVar10;
      iVar9 = iStack_54 + iVar17;
    }
    else {
      iVar17 = 0;
      iVar9 = iStack_54;
      uVar16 = uVar10;
    }
  }
  uVar4 = *(int *)(iVar8 + 0x14) + 3U & 0xfffffffc;
  uStack_5c = -uVar4 & uVar10 + uVar4 + 1 + iVar17;
  iVar12 = uStack_5c - uVar16;
  iVar8 = skb_cow_data(param_2,iVar9 + iVar12,&iStack_34);
  if (-1 < iVar8) {
    if (*(char *)(param_1 + 0x99) < '\0') {
      iVar9 = 8;
      iStack_4c = 0xc;
    }
    else {
      iVar9 = 0;
      iStack_4c = 8;
    }
    iStack_50 = esp_alloc_tmp(piVar11,iVar8,iVar9);
    if (iStack_50 == 0) {
      iVar8 = -0xc;
    }
    else {
      iVar5 = *(int *)(piVar11[0x18] + -0x24);
      if (iVar5 == 0) {
        uStack_58 = iStack_50 + iVar9;
      }
      else {
        uVar16 = *(uint *)(piVar11[0x18] + 0x1c);
        uStack_58 = iStack_50 + iVar9 + uVar16 & ~uVar16;
      }
      uVar16 = uStack_58 + iVar5 + 0x3f & 0xffffffc0;
      *(int **)(uVar16 + 0x10) = piVar11 + 0x10;
      iVar9 = *(int *)(iStack_34 + 0x9c);
      uVar4 = piVar11[1] + 0x43 + uVar16 & 0xfffffffc;
      if (iVar17 != 0) {
        uStack_48 = iVar9;
        __memzero(iVar9,iVar17);
        iVar9 = uStack_48 + iVar17;
      }
      if (0 < iVar12 + -2) {
        pcVar6 = (char *)(iVar9 + -1);
        do {
          cVar2 = (char)pcVar6;
          pcVar6 = pcVar6 + 1;
          *pcVar6 = ('\x02' - (char)iVar9) + cVar2;
        } while ((char *)(iVar12 + -3 + iVar9) != pcVar6);
      }
      *(char *)(iVar12 + iVar9 + -2) = (char)(iVar12 + -2);
      *(undefined1 *)(iVar12 + iVar9 + -1) =
           *(undefined1 *)(*(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x9a));
      pskb_put(param_2,iStack_34,(iStack_54 - *(int *)(param_2 + 0x54)) + uStack_5c);
      skb_push(param_2,*(int *)(param_2 + 0xa8) -
                       ((uint)*(ushort *)(param_2 + 0x98) + *(int *)(param_2 + 0xa4)));
      iVar17 = *(int *)(param_2 + 0xa4);
      uStack_48 = (uint)*(ushort *)(param_2 + 0x96);
      *(undefined1 *)(iVar17 + (uint)*(ushort *)(param_2 + 0x9a)) = 0x32;
      puVar13 = (uint *)(iVar17 + uStack_48);
      puVar18 = *(ushort **)(param_1 + 0x10c);
      if (puVar18 != (ushort *)0x0) {
        *(int *)(((uint)auStack_60 & 0xffffe000) + 4) =
             *(int *)(((uint)auStack_60 & 0xffffe000) + 4) + 0x200;
        uStack_40 = (uint)puVar18[2];
        uStack_3c = (uint)puVar18[1];
        uStack_44 = (uint)*puVar18;
        __local_bh_enable_ip(0xc068624a,0x200);
        *(short *)(iVar17 + uStack_48) = (short)uStack_3c;
        *(short *)((int)puVar13 + 2) = (short)uStack_40;
        iVar9 = *(int *)(param_2 + 0xa4);
        iVar17 = *(int *)(param_2 + 0xa8);
        uVar1 = *(ushort *)(param_2 + 0x96);
        iVar12 = *(int *)(param_2 + 0x54);
        *(undefined2 *)((int)puVar13 + 6) = 0;
        uVar10 = iVar12 - (((uint)uVar1 + iVar9) - iVar17);
        *(ushort *)(puVar13 + 1) = (ushort)((uVar10 & 0xff) << 8) | (ushort)(uVar10 >> 8) & 0xff;
        bVar19 = uStack_44 == 1;
        if (bVar19) {
          puVar13[2] = 0;
          puVar13[3] = 0;
        }
        if (!bVar19) {
          puVar13 = puVar13 + 2;
        }
        if (bVar19) {
          puVar13 = puVar13 + 4;
        }
        *(undefined1 *)(*(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x9a)) = 0x11;
      }
      uVar10 = *(uint *)(param_2 + 0x34);
      puVar13[1] = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                   uVar10 >> 0x18;
      *(undefined4 *)(uVar16 + 8) = 0xc0685c59;
      *(int *)(uVar16 + 0xc) = param_2;
      *(undefined4 *)(uVar16 + 0x14) = 0;
      puVar14 = puVar13;
      if (*(char *)(param_1 + 0x99) < '\0') {
        puVar7 = (uint *)(iStack_50 + 3U & 0xfffffffc);
        puVar7[1] = (int)puVar13 - (*(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x96));
        puVar14 = puVar13 + -1;
        *puVar7 = puVar13[-1];
        uVar10 = *(uint *)(param_2 + 0x38);
        *puVar13 = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                   uVar10 >> 0x18;
        *(int *)(uVar16 + 0xc) = param_2;
        *(undefined4 *)(uVar16 + 0x14) = 0;
        *(undefined4 *)(uVar16 + 8) = 0xc0685c71;
      }
      *puVar14 = *(uint *)(param_1 + 0x2c);
      sg_init_table(uVar4,iVar8);
      iVar8 = skb_to_sgvec(param_2,uVar4,(int)puVar14 - *(int *)(param_2 + 0xa8),
                           iStack_54 + sVar15 + uStack_5c + iStack_4c);
      if (-1 < iVar8) {
        *(uint *)(uVar16 + 0x1c) = uStack_5c + sVar15;
        *(uint *)(uVar16 + 0x20) = uStack_58;
        *(uint *)(uVar16 + 0x24) = uVar4;
        *(uint *)(uVar16 + 0x28) = uVar4;
        *(int *)(uVar16 + 0x18) = iStack_4c;
        uVar10 = *(uint *)(param_2 + 0x34);
        uVar4 = *(uint *)(param_2 + 0x38);
        uStack_2c = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                    uVar10 >> 0x18;
        uStack_30 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                    uVar4 >> 0x18;
        if (sVar15 != 0) {
          __memzero(uStack_58,sVar15);
        }
        __n = sVar15;
        if (7 < (int)sVar15) {
          __n = 8;
        }
        mmiocpy((void *)(uStack_58 + (sVar15 - __n)),auStack_28 + -__n,__n);
        *(int *)(param_2 + 0x3c) = iStack_50;
        iVar8 = (**(code **)(*(int *)(*(int *)(uVar16 + 0x10) + 0x20) + -0x38))(uVar16);
        if (iVar8 == -0x10) {
          iVar8 = 1;
        }
        else if (iVar8 == 0) {
          if (*(char *)(param_1 + 0x99) < '\0') {
            iVar17 = *(int *)(param_2 + 0xa8);
            puVar3 = (undefined4 *)(*(int *)(param_2 + 0x3c) + 3U & 0xfffffffc);
            iVar9 = ((*(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x96)) - iVar17) + -4 +
                    puVar3[1];
            *(undefined4 *)(iVar17 + iVar9 + 4) = *(undefined4 *)(iVar17 + iVar9);
            *(undefined4 *)(iVar17 + iVar9) = *puVar3;
          }
        }
        else if (iVar8 == -0x73) {
          return -0x73;
        }
        kfree(iStack_50);
      }
    }
  }
  return iVar8;
}
