// 功能：比较两个字符串。
// 名称：strcmp
// 地址：0x41dc98d0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int strcmp(char *__s1,char *__s2)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  char cVar9;
  short sVar10;
  int3 iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;

  uVar5 = (uint)(byte)*__s1;
  bVar15 = uVar5 == 1;
  if (uVar5 != 0) {
    bVar15 = uVar5 == (byte)*__s2;
  }
  if (!bVar15) {
    return uVar5 - (byte)*__s2;
  }
  if ((((uint)__s1 | (uint)__s2) & 7) == 0) goto LAB_41dc9940;
  if ((((uint)__s1 ^ (uint)__s2) & 7) == 0) {
    puVar1 = (uint *)((uint)__s1 & 0xfffffff8);
    puVar2 = (uint *)((uint)__s2 & 0xfffffff8);
    puVar4 = puVar1 + 4;
    uVar6 = puVar1[1];
    puVar3 = puVar2 + 4;
    uVar14 = puVar2[1];
    uVar7 = -1 << (((uint)__s1 & 3) << 3);
    uVar5 = *puVar1 | ~uVar7;
    uVar13 = *puVar2 | ~uVar7;
    if (((uint)__s1 & 4) != 0) {
      uVar6 = uVar6 | ~uVar7;
      uVar5 = 0xffffffff;
      uVar14 = uVar14 | ~uVar7;
      uVar13 = 0xffffffff;
    }
    do {
      bVar15 = (char)uVar5 != '\0';
      bVar16 = (char)(uVar5 >> 8) != '\0';
      bVar17 = (char)(uVar5 >> 0x10) != '\0';
      bVar18 = (char)(uVar5 >> 0x18) != '\0';
      uVar7 = uVar5 ^ uVar13;
      uVar7 = CONCAT13(bVar18 * (char)(uVar7 >> 0x18) - !bVar18,
                       CONCAT12(bVar17 * (char)(uVar7 >> 0x10) - !bVar17,
                                CONCAT11(bVar16 * (char)(uVar7 >> 8) - !bVar16,
                                         bVar15 * (char)uVar7 - !bVar15)));
      if (uVar7 != 0) {
LAB_41dc99b2:
        uVar6 = LZCOUNT(uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                        uVar7 >> 0x18) & 0xfffffff8;
        return (uVar5 >> uVar6 & 0xff) - (uVar13 >> uVar6 & 0xff);
      }
      bVar15 = (char)uVar6 != '\0';
      bVar16 = (char)(uVar6 >> 8) != '\0';
      bVar17 = (char)(uVar6 >> 0x10) != '\0';
      bVar18 = (char)(uVar6 >> 0x18) != '\0';
      uVar5 = uVar6 ^ uVar14;
      uVar12 = CONCAT13(bVar18 * (char)(uVar5 >> 0x18) - !bVar18,
                        CONCAT12(bVar17 * (char)(uVar5 >> 0x10) - !bVar17,
                                 CONCAT11(bVar16 * (char)(uVar5 >> 8) - !bVar16,
                                          bVar15 * (char)uVar5 - !bVar15)));
      if (uVar12 != 0) {
LAB_41dc998a:
        uVar5 = LZCOUNT(uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8
                        | uVar12 >> 0x18) & 0xfffffff8;
        return (uVar6 >> uVar5 & 0xff) - (uVar14 >> uVar5 & 0xff);
      }
      uVar5 = puVar4[-2];
      uVar6 = puVar4[-1];
      uVar13 = puVar3[-2];
      uVar14 = puVar3[-1];
      bVar15 = (char)uVar5 != '\0';
      bVar16 = (char)(uVar5 >> 8) != '\0';
      bVar17 = (char)(uVar5 >> 0x10) != '\0';
      bVar18 = (char)(uVar5 >> 0x18) != '\0';
      uVar7 = uVar5 ^ uVar13;
      uVar7 = CONCAT13(bVar18 * (char)(uVar7 >> 0x18) - !bVar18,
                       CONCAT12(bVar17 * (char)(uVar7 >> 0x10) - !bVar17,
                                CONCAT11(bVar16 * (char)(uVar7 >> 8) - !bVar16,
                                         bVar15 * (char)uVar7 - !bVar15)));
      bVar15 = (char)uVar6 != '\0';
      bVar16 = (char)(uVar6 >> 8) != '\0';
      bVar17 = (char)(uVar6 >> 0x10) != '\0';
      bVar18 = (char)(uVar6 >> 0x18) != '\0';
      uVar12 = uVar6 ^ uVar14;
      uVar12 = CONCAT13(bVar18 * (char)(uVar12 >> 0x18) - !bVar18,
                        CONCAT12(bVar17 * (char)(uVar12 >> 0x10) - !bVar17,
                                 CONCAT11(bVar16 * (char)(uVar12 >> 8) - !bVar16,
                                          bVar15 * (char)uVar12 - !bVar15))) | uVar7;
      __s1 = (char *)puVar4;
      __s2 = (char *)puVar3;
      if (uVar12 != 0) {
        if (uVar7 == 0) goto LAB_41dc998a;
        goto LAB_41dc99b2;
      }
LAB_41dc9940:
      puVar4 = (uint *)((int)__s1 + 0x10);
      uVar5 = *(uint *)__s1;
      uVar6 = *(uint *)((int)__s1 + 4);
      puVar3 = (uint *)((int)__s2 + 0x10);
      uVar13 = *(uint *)__s2;
      uVar14 = *(uint *)((int)__s2 + 4);
    } while( true );
  }
  if ((((uint)__s1 ^ (uint)__s2) & 3) == 0) {
    if (((uint)__s1 & 3) != 0) {
      puVar1 = (uint *)((uint)__s1 & 0xfffffffc);
      puVar4 = (uint *)((uint)__s2 & 0xfffffffc);
      uVar6 = -1 << (((uint)__s1 & 3) << 3);
      uVar5 = *puVar1 | ~uVar6;
      uVar6 = *puVar4 | ~uVar6;
      goto LAB_41dc99ee;
    }
    do {
      uVar5 = *(uint *)__s1;
      uVar6 = *(uint *)__s2;
      puVar1 = (uint *)__s1;
      puVar4 = (uint *)__s2;
LAB_41dc99ee:
      __s2 = (char *)(puVar4 + 2);
      __s1 = (char *)(puVar1 + 2);
      bVar15 = (char)uVar5 != '\0';
      bVar16 = (char)(uVar5 >> 8) != '\0';
      bVar17 = (char)(uVar5 >> 0x10) != '\0';
      bVar18 = (char)(uVar5 >> 0x18) != '\0';
      uVar7 = uVar5 ^ uVar6;
      uVar7 = CONCAT13(bVar18 * (char)(uVar7 >> 0x18) - !bVar18,
                       CONCAT12(bVar17 * (char)(uVar7 >> 0x10) - !bVar17,
                                CONCAT11(bVar16 * (char)(uVar7 >> 8) - !bVar16,
                                         bVar15 * (char)uVar7 - !bVar15)));
      if (uVar7 != 0) break;
      uVar5 = puVar1[1];
      uVar6 = puVar4[1];
      bVar15 = (char)uVar5 != '\0';
      bVar16 = (char)(uVar5 >> 8) != '\0';
      bVar17 = (char)(uVar5 >> 0x10) != '\0';
      bVar18 = (char)(uVar5 >> 0x18) != '\0';
      uVar7 = uVar5 ^ uVar6;
      uVar7 = CONCAT13(bVar18 * (char)(uVar7 >> 0x18) - !bVar18,
                       CONCAT12(bVar17 * (char)(uVar7 >> 0x10) - !bVar17,
                                CONCAT11(bVar16 * (char)(uVar7 >> 8) - !bVar16,
                                         bVar15 * (char)uVar7 - !bVar15)));
    } while (uVar7 == 0);
    uVar7 = LZCOUNT(uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                    uVar7 >> 0x18) & 0xfffffff8;
    return (uVar5 >> uVar7 & 0xff) - (uVar6 >> uVar7 & 0xff);
  }
  uVar5 = (uint)__s1 & 3;
  if (uVar5 == 0) goto LAB_41dc9a96;
  puVar1 = (uint *)((uint)__s1 & 0xfffffffc);
  uVar7 = (uint)__s1 & 2;
  uVar6 = (uint)__s1 & 1;
  __s1 = (char *)(puVar1 + 1);
  uVar13 = *puVar1;
  if (uVar6 == 0) {
LAB_41dc9a7e:
    iVar8 = (uVar13 >> 0x18) - (uint)(byte)__s2[3 - uVar5];
    if ((iVar8 != 0) || ((byte)__s2[3 - uVar5] == 0)) {
      return iVar8;
    }
  }
  else if (uVar7 == 0) {
    iVar8 = (uVar13 >> 0x10 & 0xff) - (uint)(byte)__s2[2 - uVar5];
    if (iVar8 != 0) {
      return iVar8;
    }
    if ((byte)__s2[2 - uVar5] == 0) {
      return 0;
    }
    goto LAB_41dc9a7e;
  }
  __s2 = __s2 + (4 - uVar5);
LAB_41dc9a96:
  puVar1 = (uint *)((int)__s1 + 4);
  uVar5 = *(uint *)__s1;
  bVar15 = ((uint)__s2 & 2) != 0;
  puVar4 = (uint *)((uint)__s2 & 0xfffffffc) + 1;
  uVar6 = *(uint *)((uint)__s2 & 0xfffffffc);
  if (bVar15 && ((uint)__s2 & 1) != 0) {
    while( true ) {
      bVar15 = (char)uVar5 != '\0';
      uVar7 = uVar5 & 0xff ^ uVar6 >> 0x18;
      cVar9 = bVar15 * (char)uVar7 - !bVar15;
      if (uVar7 != 0) break;
      if (CONCAT13(-((char)(uVar5 >> 0x18) == '\0'),
                   CONCAT12(-((char)(uVar5 >> 0x10) == '\0'),
                            CONCAT11(-((char)(uVar5 >> 8) == '\0'),cVar9))) != 0) {
        if (cVar9 != '\0') {
          return 0;
        }
        uVar6 = *puVar4;
LAB_41dc9b76:
        uVar5 = uVar5 >> 8;
        uVar6 = uVar6 & 0xffffff;
        goto LAB_41dc9b8a;
      }
      uVar6 = *puVar4;
      if ((uVar5 & 0xff ^ uVar5) != uVar6 * 0x100) goto LAB_41dc9b76;
      uVar5 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar4 = puVar4 + 1;
    }
    uVar6 = uVar6 >> 0x18;
  }
  else if (bVar15) {
    while( true ) {
      bVar15 = (char)uVar5 != '\0';
      bVar16 = (char)(uVar5 >> 8) != '\0';
      uVar7 = uVar5 & 0xffff ^ uVar6 >> 0x10;
      sVar10 = CONCAT11(bVar16 * (char)(uVar7 >> 8) - !bVar16,bVar15 * (char)uVar7 - !bVar15);
      if (uVar7 != 0) break;
      if (CONCAT13(-((char)(uVar5 >> 0x18) == '\0'),
                   CONCAT12(-((char)(uVar5 >> 0x10) == '\0'),sVar10)) != 0) {
        if (sVar10 != 0) {
          return 0;
        }
        uVar6 = (uint)(ushort)*puVar4;
        uVar5 = uVar5 >> 0x10;
        goto LAB_41dc9b8a;
      }
      uVar6 = *puVar4;
      if ((uVar5 & 0xffff ^ uVar5) != uVar6 * 0x10000) {
        uVar5 = uVar5 >> 0x10;
        uVar6 = uVar6 & 0xffff;
        goto LAB_41dc9b8a;
      }
      uVar5 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar4 = puVar4 + 1;
    }
    uVar6 = uVar6 >> 0x10;
  }
  else {
    while( true ) {
      bVar15 = (char)uVar5 != '\0';
      bVar16 = (char)(uVar5 >> 8) != '\0';
      bVar17 = (char)(uVar5 >> 0x10) != '\0';
      uVar7 = uVar5 & 0xffffff ^ uVar6 >> 8;
      iVar11 = CONCAT12(bVar17 * (char)(uVar7 >> 0x10) - !bVar17,
                        CONCAT11(bVar16 * (char)(uVar7 >> 8) - !bVar16,
                                 bVar15 * (char)uVar7 - !bVar15));
      if (uVar7 != 0) break;
      if (CONCAT13(-((char)(uVar5 >> 0x18) == '\0'),iVar11) != 0) {
        if (iVar11 == 0) {
          return -(uint)(byte)*puVar4;
        }
        return 0;
      }
      uVar6 = *puVar4;
      if ((uVar5 & 0xffffff ^ uVar5) != uVar6 * 0x1000000) {
        uVar5 = uVar5 >> 0x18;
        uVar6 = uVar6 & 0xff;
        goto LAB_41dc9b8a;
      }
      uVar5 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar4 = puVar4 + 1;
    }
    uVar6 = uVar6 >> 8;
  }
LAB_41dc9b8a:
  uVar7 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18;
  uVar6 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10) << 8;
  cVar9 = (char)(uVar5 >> 0x18);
  bVar15 = (char)(uVar5 >> 0x10) != '\0';
  bVar16 = (char)(uVar5 >> 8) != '\0';
  bVar17 = (char)uVar5 != '\0';
  uVar5 = uVar7 ^ uVar6;
  iVar8 = LZCOUNT(CONCAT13(bVar17 * (char)(uVar5 >> 0x18) - !bVar17,
                           CONCAT12(bVar16 * (char)(uVar5 >> 0x10) - !bVar16,
                                    CONCAT11(bVar15 * (char)(uVar5 >> 8) - !bVar15,
                                             (cVar9 != '\0') * cVar9 - (cVar9 == '\0')))));
  return ((uVar7 << iVar8) >> 0x18) - ((uVar6 << iVar8) >> 0x18);
}
