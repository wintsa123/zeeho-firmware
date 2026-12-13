// 功能：复制字符串。
// 名称：strcpy
// 地址：0x41dc9be0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * strcpy(char *__dest,char *__src)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  char cVar14;
  byte bVar17;
  byte bVar18;
  uint uVar15;
  byte bVar19;
  uint uVar16;
  int iVar20;
  uint uVar21;

  HintPreloadData(__dest);
  HintPreloadData(__src);
  iVar20 = 0x10 - ((uint)__src & 7);
  puVar9 = (uint *)__dest;
  do {
    puVar13 = (uint *)__src;
    puVar10 = puVar9;
    cVar14 = (char)*puVar13;
    iVar20 = iVar20 + -1;
    puVar9 = (uint *)((int)puVar10 + 1);
    *(char *)puVar10 = cVar14;
    __src = (char *)((int)puVar13 + 1);
  } while (iVar20 != 0 && cVar14 != '\0');
  puVar12 = puVar9;
  if (cVar14 != '\0') {
    puVar12 = (uint *)((int)puVar13 + 9);
    uVar15 = *(uint *)((int)puVar13 + 1);
    uVar21 = *(uint *)((int)puVar13 + 5);
    HintPreloadData((char *)((int)puVar10 + 0x41));
    HintPreloadData((char *)((int)puVar13 + 0x49));
    if (((uint)puVar9 & 3) == 0) {
      while( true ) {
        uVar1 = UnsignedSaturate(1 - (uVar15 & 0xff),8);
        uVar3 = UnsignedSaturate(1 - (uVar15 >> 8 & 0xff),8);
        uVar5 = UnsignedSaturate(1 - (uVar15 >> 0x10 & 0xff),8);
        uVar7 = UnsignedSaturate(1 - (uVar15 >> 0x18),8);
        uVar2 = UnsignedSaturate(1 - (uVar21 & 0xff),8);
        uVar4 = UnsignedSaturate(1 - (uVar21 >> 8 & 0xff),8);
        uVar6 = UnsignedSaturate(1 - (uVar21 >> 0x10 & 0xff),8);
        uVar8 = UnsignedSaturate(1 - (uVar21 >> 0x18),8);
        HintPreloadData(puVar12 + 0x20);
        HintPreloadData(puVar9 + 0x20);
        if (CONCAT13((char)uVar7,CONCAT12((char)uVar5,CONCAT11((char)uVar3,(char)uVar1))) != 0)
        break;
        puVar13 = puVar9 + 1;
        *puVar9 = uVar15;
        if (CONCAT13((char)uVar8,CONCAT12((char)uVar6,CONCAT11((char)uVar4,(char)uVar2))) != 0)
        goto LAB_41dc9c5a;
        puVar9 = puVar9 + 2;
        *puVar13 = uVar21;
        uVar15 = *puVar12;
        uVar21 = puVar12[1];
        puVar12 = puVar12 + 2;
      }
      puVar12 = puVar12 + -1;
      puVar13 = puVar9;
LAB_41dc9c5a:
      puVar9 = puVar13;
      puVar13 = puVar12 + -1;
    }
    else {
      bVar17 = (byte)(uVar15 >> 8);
      bVar18 = (byte)(uVar15 >> 0x10);
      bVar19 = (byte)(uVar15 >> 0x18);
      cVar14 = (char)uVar15;
      if (((uint)puVar9 & 1) == 0) {
        uVar1 = UnsignedSaturate(1 - (uVar15 & 0xff),8);
        uVar3 = UnsignedSaturate(1 - (uint)bVar17,8);
        uVar5 = UnsignedSaturate(1 - (uint)bVar18,8);
        uVar7 = UnsignedSaturate(1 - (uint)bVar19,8);
        uVar2 = UnsignedSaturate(1 - (uVar21 & 0xff),8);
        uVar4 = UnsignedSaturate(1 - (uVar21 >> 8 & 0xff),8);
        uVar6 = UnsignedSaturate(1 - (uVar21 >> 0x10 & 0xff),8);
        uVar8 = UnsignedSaturate(1 - (uVar21 >> 0x18),8);
        iVar20 = CONCAT13((char)uVar8,CONCAT12((char)uVar6,CONCAT11((char)uVar4,(char)uVar2)));
        if (CONCAT13((char)uVar7,CONCAT12((char)uVar5,CONCAT11((char)uVar3,(char)uVar1))) == 0) {
          *(char *)puVar9 = cVar14;
          puVar9 = (uint *)((int)puVar10 + 3);
          *(byte *)((int)puVar10 + 2) = bVar17;
          while( true ) {
            uVar16 = uVar15 >> 0x10;
            puVar10 = puVar9;
            if (iVar20 != 0) break;
            uVar15 = uVar16 | uVar21 << 0x10;
            uVar16 = uVar21 >> 0x10;
            puVar10 = puVar9 + 1;
            *puVar9 = uVar15;
            uVar15 = *puVar12;
            uVar21 = puVar12[1];
            uVar1 = UnsignedSaturate(1 - (uVar15 & 0xff),8);
            uVar3 = UnsignedSaturate(1 - (uVar15 >> 8 & 0xff),8);
            uVar5 = UnsignedSaturate(1 - (uVar15 >> 0x10 & 0xff),8);
            uVar7 = UnsignedSaturate(1 - (uVar15 >> 0x18),8);
            HintPreloadData(puVar12 + 0x22);
            uVar2 = UnsignedSaturate(1 - (uVar21 & 0xff),8);
            uVar4 = UnsignedSaturate(1 - (uVar21 >> 8 & 0xff),8);
            uVar6 = UnsignedSaturate(1 - (uVar21 >> 0x10 & 0xff),8);
            uVar8 = UnsignedSaturate(1 - (uVar21 >> 0x18),8);
            iVar20 = CONCAT13((char)uVar8,CONCAT12((char)uVar6,CONCAT11((char)uVar4,(char)uVar2)));
            HintPreloadData(puVar9 + 0x21);
            if (CONCAT13((char)uVar7,CONCAT12((char)uVar5,CONCAT11((char)uVar3,(char)uVar1))) != 0)
            {
              puVar12 = puVar12 + 1;
              break;
            }
            puVar9 = puVar9 + 2;
            *puVar10 = uVar16 | uVar15 << 0x10;
            puVar12 = puVar12 + 2;
          }
          puVar13 = puVar12 + -1;
          *(char *)puVar10 = (char)uVar16;
          puVar9 = (uint *)((int)puVar10 + 2);
          *(char *)((int)puVar10 + 1) = (char)(uVar16 >> 8);
        }
        else {
          puVar13 = (uint *)((int)puVar13 + 1);
        }
      }
      else if (((uint)puVar9 & 2) == 0) {
        uVar1 = UnsignedSaturate(1 - (uVar15 & 0xff),8);
        uVar3 = UnsignedSaturate(1 - (uVar15 >> 8 & 0xff),8);
        uVar5 = UnsignedSaturate(1 - (uVar15 >> 0x10 & 0xff),8);
        uVar7 = UnsignedSaturate(1 - (uVar15 >> 0x18),8);
        uVar2 = UnsignedSaturate(1 - (uVar21 & 0xff),8);
        uVar4 = UnsignedSaturate(1 - (uVar21 >> 8 & 0xff),8);
        uVar6 = UnsignedSaturate(1 - (uVar21 >> 0x10 & 0xff),8);
        uVar8 = UnsignedSaturate(1 - (uVar21 >> 0x18),8);
        iVar20 = CONCAT13((char)uVar8,CONCAT12((char)uVar6,CONCAT11((char)uVar4,(char)uVar2)));
        if (CONCAT13((char)uVar7,CONCAT12((char)uVar5,CONCAT11((char)uVar3,(char)uVar1))) == 0) {
          *(char *)puVar9 = cVar14;
          *(byte *)((int)puVar10 + 2) = bVar17;
          *(byte *)((int)puVar10 + 3) = bVar18;
          while( true ) {
            uVar16 = uVar15 >> 0x18;
            puVar11 = puVar10 + 1;
            if (iVar20 != 0) break;
            uVar15 = uVar16 | uVar21 << 8;
            uVar16 = uVar21 >> 0x18;
            puVar11 = puVar10 + 2;
            puVar10[1] = uVar15;
            uVar15 = *puVar12;
            uVar21 = puVar12[1];
            uVar1 = UnsignedSaturate(1 - (uVar15 & 0xff),8);
            uVar3 = UnsignedSaturate(1 - (uVar15 >> 8 & 0xff),8);
            uVar5 = UnsignedSaturate(1 - (uVar15 >> 0x10 & 0xff),8);
            uVar7 = UnsignedSaturate(1 - (uVar15 >> 0x18),8);
            HintPreloadData(puVar12 + 0x22);
            uVar2 = UnsignedSaturate(1 - (uVar21 & 0xff),8);
            uVar4 = UnsignedSaturate(1 - (uVar21 >> 8 & 0xff),8);
            uVar6 = UnsignedSaturate(1 - (uVar21 >> 0x10 & 0xff),8);
            uVar8 = UnsignedSaturate(1 - (uVar21 >> 0x18),8);
            iVar20 = CONCAT13((char)uVar8,CONCAT12((char)uVar6,CONCAT11((char)uVar4,(char)uVar2)));
            HintPreloadData(puVar10 + 0x22);
            if (CONCAT13((char)uVar7,CONCAT12((char)uVar5,CONCAT11((char)uVar3,(char)uVar1))) != 0)
            {
              puVar12 = puVar12 + 1;
              break;
            }
            *puVar11 = uVar16 | uVar15 << 8;
            puVar12 = puVar12 + 2;
            puVar10 = puVar11;
          }
          puVar13 = puVar12 + -1;
          puVar9 = (uint *)((int)puVar11 + 1);
          *(char *)puVar11 = (char)uVar16;
        }
        else {
          puVar13 = (uint *)((int)puVar13 + 1);
        }
      }
      else {
        uVar1 = UnsignedSaturate(1 - (uVar15 & 0xff),8);
        uVar3 = UnsignedSaturate(1 - (uint)bVar17,8);
        uVar5 = UnsignedSaturate(1 - (uint)bVar18,8);
        uVar7 = UnsignedSaturate(1 - (uint)bVar19,8);
        uVar2 = UnsignedSaturate(1 - (uVar21 & 0xff),8);
        uVar4 = UnsignedSaturate(1 - (uVar21 >> 8 & 0xff),8);
        uVar6 = UnsignedSaturate(1 - (uVar21 >> 0x10 & 0xff),8);
        uVar8 = UnsignedSaturate(1 - (uVar21 >> 0x18),8);
        iVar20 = CONCAT13((char)uVar8,CONCAT12((char)uVar6,CONCAT11((char)uVar4,(char)uVar2)));
        if (CONCAT13((char)uVar7,CONCAT12((char)uVar5,CONCAT11((char)uVar3,(char)uVar1))) == 0) {
          puVar10 = (uint *)((int)puVar10 + 2);
          *(char *)puVar9 = cVar14;
          while( true ) {
            uVar16 = uVar15 >> 8;
            puVar11 = puVar10;
            if (iVar20 != 0) break;
            uVar15 = uVar16 | uVar21 << 0x18;
            uVar16 = uVar21 >> 8;
            puVar11 = puVar10 + 1;
            *puVar10 = uVar15;
            uVar15 = *puVar12;
            uVar21 = puVar12[1];
            uVar1 = UnsignedSaturate(1 - (uVar15 & 0xff),8);
            uVar3 = UnsignedSaturate(1 - (uVar15 >> 8 & 0xff),8);
            uVar5 = UnsignedSaturate(1 - (uVar15 >> 0x10 & 0xff),8);
            uVar7 = UnsignedSaturate(1 - (uVar15 >> 0x18),8);
            HintPreloadData(puVar12 + 0x22);
            uVar2 = UnsignedSaturate(1 - (uVar21 & 0xff),8);
            uVar4 = UnsignedSaturate(1 - (uVar21 >> 8 & 0xff),8);
            uVar6 = UnsignedSaturate(1 - (uVar21 >> 0x10 & 0xff),8);
            uVar8 = UnsignedSaturate(1 - (uVar21 >> 0x18),8);
            iVar20 = CONCAT13((char)uVar8,CONCAT12((char)uVar6,CONCAT11((char)uVar4,(char)uVar2)));
            HintPreloadData(puVar10 + 0x21);
            if (CONCAT13((char)uVar7,CONCAT12((char)uVar5,CONCAT11((char)uVar3,(char)uVar1))) != 0)
            {
              puVar12 = puVar12 + 1;
              break;
            }
            puVar10 = puVar10 + 2;
            *puVar11 = uVar16 | uVar15 << 0x18;
            puVar12 = puVar12 + 2;
          }
          puVar13 = puVar12 + -1;
          *(char *)puVar11 = (char)uVar16;
          *(char *)((int)puVar11 + 1) = (char)(uVar16 >> 8);
          puVar9 = (uint *)((int)puVar11 + 3);
          *(char *)((int)puVar11 + 2) = (char)(uVar16 >> 0x10);
        }
        else {
          puVar13 = (uint *)((int)puVar13 + 1);
        }
      }
    }
    do {
      uVar15 = *puVar13;
      puVar12 = (uint *)((int)puVar9 + 1);
      *(char *)puVar9 = (char)uVar15;
      puVar9 = puVar12;
      puVar13 = (uint *)((int)puVar13 + 1);
    } while ((char)uVar15 != '\0');
  }
  if (__dest == (char *)0x0) {
    __dest = (char *)((int)puVar12 + -1);
  }
  return __dest;
}
