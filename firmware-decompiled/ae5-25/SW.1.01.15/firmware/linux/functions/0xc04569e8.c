// 功能：解析 cgroupfs_options。
// 名称：parse_cgroupfs_options
// 地址：0xc04569e8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 parse_cgroupfs_options(char *param_1,ushort *param_2)

{
  bool bVar1;
  bool bVar2;
  char *__s1;
  int iVar3;
  undefined *puVar4;
  size_t sVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  ushort uVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  undefined **ppuVar12;
  undefined4 *puVar13;
  bool bVar14;
  char *apcStack_2c [2];

  apcStack_2c[0] = param_1;
  __memzero(param_2,0x18);
  bVar2 = false;
  bVar1 = false;
LAB_c0456a1a:
  __s1 = strsep(apcStack_2c,",");
  do {
    if (__s1 == (char *)0x0) {
      if (bVar1) {
LAB_c0456a6e:
        puVar4 = &DAT_c0817520;
        uVar11 = 0;
        ppuVar12 = &PTR_DAT_c06d0df4;
        while( true ) {
          iVar3 = static_key_count(puVar4);
          uVar9 = 1 << (uVar11 & 0xff);
          if ((0 < iVar3) && ((_DAT_c0840ea4 & uVar9) == 0)) {
            *param_2 = (ushort)uVar9 | *param_2;
          }
          uVar11 = uVar11 + 1;
          if (uVar11 == 7) break;
          puVar4 = *ppuVar12;
          ppuVar12 = ppuVar12 + 1;
        }
LAB_c0456aa4:
        uVar8 = *param_2;
        if (uVar8 == 0) {
          if (*(int *)(param_2 + 8) == 0) {
            return 0xffffffea;
          }
          return 0;
        }
        if (*(int *)(param_2 + 2) << 0x1e < 0) {
LAB_c0456bda:
          if ((uVar8 & 0xfffe) != 0) {
            return 0xffffffea;
          }
        }
        if ((char)param_2[10] == '\0') {
          return 0;
        }
        return 0xffffffea;
      }
      if ((bVar2) || ((char)param_2[10] != '\0')) goto LAB_c0456aa4;
      if (*(int *)(param_2 + 8) == 0) goto LAB_c0456a6e;
      uVar8 = *param_2;
      if (uVar8 == 0) {
        return 0;
      }
      if (-1 < *(int *)(param_2 + 2) << 0x1e) {
        return 0;
      }
      goto LAB_c0456bda;
    }
    if (*__s1 == '\0') {
      return 0xffffffea;
    }
    iVar3 = strcmp(__s1,"none");
    if (iVar3 == 0) {
      *(undefined1 *)(param_2 + 10) = 1;
      goto LAB_c0456a1a;
    }
    iVar3 = strcmp(__s1,"all");
    if (iVar3 != 0) break;
    if (bVar2) {
      return 0xffffffea;
    }
    __s1 = strsep(apcStack_2c,",");
    bVar1 = true;
  } while( true );
  iVar3 = strcmp(__s1,"noprefix");
  if (iVar3 == 0) {
    *(uint *)(param_2 + 2) = *(uint *)(param_2 + 2) | 2;
  }
  else {
    iVar3 = strcmp(__s1,"clone_children");
    if (iVar3 == 0) {
      *(undefined1 *)(param_2 + 6) = 1;
    }
    else {
      iVar3 = strcmp(__s1,"xattr");
      if (iVar3 == 0) {
        *(uint *)(param_2 + 2) = *(uint *)(param_2 + 2) | 4;
      }
      else {
        iVar3 = strncmp(__s1,"release_agent=",0xe);
        if (iVar3 == 0) {
          if (*(int *)(param_2 + 4) != 0) {
            return 0xffffffea;
          }
          iVar3 = kstrndup(__s1 + 0xe,0xfff,0x24000c0);
          *(int *)(param_2 + 4) = iVar3;
        }
        else {
          iVar3 = strncmp(__s1,"name=",5);
          if (iVar3 != 0) {
            puVar7 = &DAT_c0817d14;
            uVar11 = 0;
            puVar13 = &DAT_c06d0dd8;
            do {
              iVar3 = strcmp(__s1,(char *)puVar7[0x13]);
              if (iVar3 == 0) {
                iVar3 = static_key_count((&DAT_c06d0df0)[uVar11]);
                uVar9 = 1 << (uVar11 & 0xff);
                if ((0 < iVar3) && ((_DAT_c0840ea4 & uVar9) == 0)) goto code_r0xc0456b94;
              }
              uVar11 = uVar11 + 1;
              if (uVar11 == 7) {
                return 0xfffffffe;
              }
              puVar7 = (undefined4 *)*puVar13;
              puVar13 = puVar13 + 1;
            } while( true );
          }
          if (__s1[5] == '\0') {
            return 0xffffffea;
          }
          sVar5 = strlen(__s1 + 5);
          pbVar10 = (byte *)(__s1 + 4);
          pbVar6 = pbVar10 + sVar5;
          while (pbVar10 != pbVar6) {
            while( true ) {
              pbVar10 = pbVar10 + 1;
              uVar11 = (uint)*pbVar10;
              if (((&DAT_c06e3e60)[uVar11] & 7) != 0) break;
              bVar14 = 0x5e < uVar11;
              if (uVar11 != 0x5f) {
                bVar14 = uVar11 != 0x2d;
              }
              if (bVar14 && (uVar11 != 0x5f && uVar11 != 0x2e)) {
                return 0xffffffea;
              }
              if (pbVar10 == pbVar6) goto LAB_c0456c24;
            }
          }
LAB_c0456c24:
          if (*(int *)(param_2 + 8) != 0) {
            return 0xffffffea;
          }
          iVar3 = kstrndup(__s1 + 5,0x3f,0x24000c0);
          *(int *)(param_2 + 8) = iVar3;
        }
        if (iVar3 == 0) {
          return 0xfffffff4;
        }
      }
    }
  }
  goto LAB_c0456a1a;
code_r0xc0456b94:
  if (bVar1) {
    return 0xffffffea;
  }
  bVar2 = true;
  *param_2 = (ushort)uVar9 | *param_2;
  goto LAB_c0456a1a;
}
