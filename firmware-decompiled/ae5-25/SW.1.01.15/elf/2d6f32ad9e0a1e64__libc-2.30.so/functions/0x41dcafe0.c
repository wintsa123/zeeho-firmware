// 功能：移动可重叠的内存区间。
// 名称：memmove
// 地址：0x41dcafe0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void * memmove(void *__dest,void *__src,size_t __n)

{
  uint *puVar1;
  uint *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int *piVar5;
  int *piVar6;
  ushort *puVar7;
  ushort *puVar8;
  uint uVar9;
  uint uVar10;
  size_t sVar11;
  byte bVar12;
  ushort uVar13;
  undefined2 uVar14;
  uint in_r3;
  int iVar15;
  byte bVar16;
  uint unaff_r4;
  uint uVar17;
  uint unaff_r5;
  uint uVar18;
  uint unaff_r6;
  uint uVar19;
  uint unaff_r7;
  uint uVar20;
  undefined1 uVar21;
  uint unaff_r8;
  uint uVar22;
  int iVar23;
  uint uVar24;
  byte bVar25;
  uint uVar26;
  uint uVar27;
  undefined8 *puVar28;
  int *piVar29;
  int *piVar30;
  ushort *puVar31;
  bool bVar32;
  bool bVar33;
  uint *puVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;

  bVar33 = __src <= __dest;
  uVar26 = (int)__dest - (int)__src;
  bVar32 = uVar26 == 0;
  if (bVar33 && !bVar32) {
    bVar33 = uVar26 <= __n;
    bVar32 = __n == uVar26;
  }
  if (!bVar33 || bVar32) {
    puVar7 = __dest;
    if (0x3f < (int)__n) {
      uVar26 = (uint)__dest & 7;
      if (uVar26 == ((uint)__src & 7)) {
        puVar3 = __dest;
        if (((uint)__dest & 7) != 0) {
          uVar9 = (int)__dest * -0x20000000;
          __n = __n - (uVar9 >> 0x1d);
          puVar28 = __dest;
          puVar3 = __src;
          if ((int)uVar9 < 0) {
            puVar3 = (undefined8 *)((int)__src + 4);
            uVar26 = *(uint *)__src;
            puVar28 = (undefined8 *)((int)__dest + 4);
            *(uint *)__dest = uVar26;
          }
          uVar14 = (undefined2)uVar26;
          bVar33 = (bool)((byte)(uVar9 >> 0x1e) & 1);
          bVar32 = ((uint)__dest & 1) != 0;
          puVar4 = puVar3;
          if (bVar33) {
            puVar4 = (undefined8 *)((int)puVar3 + 2);
            uVar14 = *(undefined2 *)puVar3;
          }
          uVar21 = 0;
          __src = puVar4;
          if (bVar32) {
            __src = (void *)((int)puVar4 + 1);
            uVar21 = *(undefined1 *)puVar4;
          }
          puVar4 = puVar28;
          if (bVar33) {
            puVar4 = (undefined8 *)((int)puVar28 + 2);
            *(undefined2 *)puVar28 = uVar14;
          }
          puVar3 = puVar4;
          if (bVar32) {
            puVar3 = (undefined8 *)((int)puVar4 + 1);
            *(undefined1 *)puVar4 = uVar21;
          }
        }
        uVar26 = __n - 0x40;
        if (0x3f < (int)__n) {
          uVar9 = uVar26;
          if (0x1ff < (int)uVar26) {
            uVar38 = *(undefined8 *)__src;
            uVar39 = *(undefined8 *)((int)__src + 0x40);
            uVar40 = *(undefined8 *)((int)__src + 0x80);
            uVar41 = *(undefined8 *)((int)__src + 0xc0);
            uVar42 = *(undefined8 *)((int)__src + 0x100);
            uVar35 = *(undefined8 *)((int)__src + 8);
            uVar36 = *(undefined8 *)((int)__src + 0x10);
            uVar37 = *(undefined8 *)((int)__src + 0x18);
            puVar28 = (undefined8 *)((int)__src + 0x20);
            iVar23 = __n - 0x2c0;
            iVar15 = iVar23;
            if (0x27f < (int)uVar26) {
              do {
                *puVar3 = uVar38;
                uVar38 = *puVar28;
                puVar3[1] = uVar35;
                uVar35 = puVar28[1];
                puVar3[2] = uVar36;
                uVar36 = puVar28[2];
                puVar3[3] = uVar37;
                uVar37 = puVar28[3];
                puVar3[4] = uVar38;
                uVar38 = puVar28[0x24];
                puVar3[5] = uVar35;
                uVar35 = puVar28[5];
                puVar3[6] = uVar36;
                uVar36 = puVar28[6];
                puVar3[7] = uVar37;
                uVar37 = puVar28[7];
                puVar3[8] = uVar39;
                uVar39 = puVar28[8];
                puVar3[9] = uVar35;
                uVar35 = puVar28[9];
                puVar3[10] = uVar36;
                uVar36 = puVar28[10];
                puVar3[0xb] = uVar37;
                uVar37 = puVar28[0xb];
                puVar3[0xc] = uVar39;
                uVar39 = puVar28[0x2c];
                puVar3[0xd] = uVar35;
                uVar35 = puVar28[0xd];
                puVar3[0xe] = uVar36;
                uVar36 = puVar28[0xe];
                puVar3[0xf] = uVar37;
                uVar37 = puVar28[0xf];
                puVar3[0x10] = uVar40;
                uVar40 = puVar28[0x10];
                puVar3[0x11] = uVar35;
                uVar35 = puVar28[0x11];
                puVar3[0x12] = uVar36;
                uVar36 = puVar28[0x12];
                puVar3[0x13] = uVar37;
                uVar37 = puVar28[0x13];
                puVar3[0x14] = uVar40;
                uVar40 = puVar28[0x34];
                puVar3[0x15] = uVar35;
                uVar35 = puVar28[0x15];
                puVar3[0x16] = uVar36;
                uVar36 = puVar28[0x16];
                puVar3[0x17] = uVar37;
                uVar37 = puVar28[0x17];
                puVar3[0x18] = uVar41;
                uVar41 = puVar28[0x18];
                puVar3[0x19] = uVar35;
                uVar35 = puVar28[0x19];
                puVar3[0x1a] = uVar36;
                uVar36 = puVar28[0x1a];
                puVar3[0x1b] = uVar37;
                uVar37 = puVar28[0x1b];
                puVar3[0x1c] = uVar41;
                uVar41 = puVar28[0x3c];
                puVar3[0x1d] = uVar35;
                uVar35 = puVar28[0x1d];
                puVar3[0x1e] = uVar36;
                uVar36 = puVar28[0x1e];
                puVar3[0x1f] = uVar37;
                uVar37 = puVar28[0x1f];
                puVar3[0x20] = uVar42;
                uVar42 = puVar28[0x20];
                puVar3[0x21] = uVar35;
                uVar35 = puVar28[0x21];
                puVar3[0x22] = uVar36;
                uVar36 = puVar28[0x22];
                puVar3[0x23] = uVar37;
                uVar37 = puVar28[0x23];
                puVar3[0x24] = uVar42;
                uVar42 = puVar28[0x44];
                puVar3[0x25] = uVar35;
                uVar35 = puVar28[0x25];
                puVar3[0x26] = uVar36;
                uVar36 = puVar28[0x26];
                puVar3[0x27] = uVar37;
                uVar37 = puVar28[0x27];
                puVar3 = puVar3 + 0x28;
                puVar28 = puVar28 + 0x28;
                iVar23 = iVar15 + -0x140;
                bVar32 = 0x13f < iVar15;
                iVar15 = iVar23;
              } while (bVar32);
            }
            *puVar3 = uVar38;
            uVar38 = *puVar28;
            puVar3[1] = uVar35;
            uVar35 = puVar28[1];
            puVar3[2] = uVar36;
            uVar36 = puVar28[2];
            puVar3[3] = uVar37;
            uVar37 = puVar28[3];
            puVar3[4] = uVar38;
            puVar3[5] = uVar35;
            uVar35 = puVar28[5];
            puVar3[6] = uVar36;
            uVar36 = puVar28[6];
            puVar3[7] = uVar37;
            uVar37 = puVar28[7];
            puVar3[8] = uVar39;
            uVar38 = puVar28[8];
            puVar3[9] = uVar35;
            uVar35 = puVar28[9];
            puVar3[10] = uVar36;
            uVar36 = puVar28[10];
            puVar3[0xb] = uVar37;
            uVar37 = puVar28[0xb];
            puVar3[0xc] = uVar38;
            puVar3[0xd] = uVar35;
            uVar35 = puVar28[0xd];
            puVar3[0xe] = uVar36;
            uVar36 = puVar28[0xe];
            puVar3[0xf] = uVar37;
            uVar37 = puVar28[0xf];
            puVar3[0x10] = uVar40;
            uVar38 = puVar28[0x10];
            puVar3[0x11] = uVar35;
            uVar35 = puVar28[0x11];
            puVar3[0x12] = uVar36;
            uVar36 = puVar28[0x12];
            puVar3[0x13] = uVar37;
            uVar37 = puVar28[0x13];
            puVar3[0x14] = uVar38;
            puVar3[0x15] = uVar35;
            uVar35 = puVar28[0x15];
            puVar3[0x16] = uVar36;
            uVar36 = puVar28[0x16];
            puVar3[0x17] = uVar37;
            uVar37 = puVar28[0x17];
            puVar3[0x18] = uVar41;
            uVar38 = puVar28[0x18];
            puVar3[0x19] = uVar35;
            uVar35 = puVar28[0x19];
            puVar3[0x1a] = uVar36;
            uVar36 = puVar28[0x1a];
            puVar3[0x1b] = uVar37;
            uVar37 = puVar28[0x1b];
            puVar3[0x1c] = uVar38;
            puVar3[0x1d] = uVar35;
            uVar35 = puVar28[0x1d];
            puVar3[0x1e] = uVar36;
            uVar36 = puVar28[0x1e];
            puVar3[0x1f] = uVar37;
            uVar37 = puVar28[0x1f];
            puVar3[0x20] = uVar42;
            uVar38 = puVar28[0x20];
            puVar3[0x21] = uVar35;
            uVar35 = puVar28[0x21];
            puVar3[0x22] = uVar36;
            uVar36 = puVar28[0x22];
            puVar3[0x23] = uVar37;
            uVar37 = puVar28[0x23];
            puVar3[0x24] = uVar38;
            __src = puVar28 + 0x24;
            puVar3[0x25] = uVar35;
            puVar3[0x26] = uVar36;
            puVar3[0x27] = uVar37;
            puVar3 = puVar3 + 0x28;
            uVar9 = iVar23 + 0x140;
          }
          do {
            uVar26 = uVar9 - 0x40;
            uVar36 = *(undefined8 *)((int)__src + 8);
            *puVar3 = *(undefined8 *)__src;
            uVar35 = *(undefined8 *)((int)__src + 0x10);
            puVar3[1] = uVar36;
            uVar36 = *(undefined8 *)((int)__src + 0x18);
            puVar3[2] = uVar35;
            uVar35 = *(undefined8 *)((int)__src + 0x20);
            puVar3[3] = uVar36;
            uVar36 = *(undefined8 *)((int)__src + 0x28);
            puVar3[4] = uVar35;
            uVar35 = *(undefined8 *)((int)__src + 0x30);
            puVar3[5] = uVar36;
            uVar36 = *(undefined8 *)((int)__src + 0x38);
            puVar3[6] = uVar35;
            __src = (void *)((int)__src + 0x40);
            puVar3[7] = uVar36;
            puVar3 = puVar3 + 8;
            bVar32 = 0x3f < (int)uVar9;
            uVar9 = uVar26;
          } while (bVar32);
          if ((uVar26 & 0x3f) == 0) {
            return __dest;
          }
        }
        uVar9 = uVar26 & 0x38;
        piVar29 = (int *)((int)puVar3 + uVar9);
        piVar5 = (int *)((int)__src + uVar9);
        iVar15 = 0x34 - uVar9;
        switch(uVar9) {
        case 0x38:
          *(undefined8 *)(piVar29 + -0xe) = *(undefined8 *)(piVar5 + -0xe);
        case 0x30:
          *(undefined8 *)(piVar29 + -0xc) = *(undefined8 *)(piVar5 + -0xc);
        case 0x28:
          *(undefined8 *)(piVar29 + -10) = *(undefined8 *)(piVar5 + -10);
        case 0x20:
          *(undefined8 *)(piVar29 + -8) = *(undefined8 *)(piVar5 + -8);
        case 0x18:
          *(undefined8 *)(piVar29 + -6) = *(undefined8 *)(piVar5 + -6);
        case 0x10:
          *(undefined8 *)(piVar29 + -4) = *(undefined8 *)(piVar5 + -4);
        case 8:
          *(undefined8 *)(piVar29 + -2) = *(undefined8 *)(piVar5 + -2);
        case 0:
          piVar30 = piVar29;
          piVar6 = piVar5;
          if ((uVar26 & 4) != 0) {
            piVar6 = piVar5 + 1;
            iVar15 = *piVar5;
            piVar30 = piVar29 + 1;
            *piVar29 = iVar15;
          }
          uVar14 = (undefined2)iVar15;
          bVar33 = (bool)((byte)(uVar26 >> 1) & 1);
          bVar32 = (uVar26 & 1) != 0;
          piVar5 = piVar6;
          if (bVar33) {
            piVar5 = (int *)((int)piVar6 + 2);
            uVar14 = (undefined2)*piVar6;
          }
          uVar21 = 0;
          if (bVar32) {
            uVar21 = (undefined1)*piVar5;
          }
          piVar5 = piVar30;
          if (bVar33) {
            piVar5 = (int *)((int)piVar30 + 2);
            *(undefined2 *)piVar30 = uVar14;
          }
          if (bVar32) {
            *(undefined1 *)piVar5 = uVar21;
          }
          return __dest;
        }
      }
      HintPreloadData(__src);
      HintPreloadData((int)__src + 0x40);
      HintPreloadData((int)__src + 0x80);
      sVar11 = __n;
      if (((uint)__dest & 7) != 0) {
        uVar9 = (int)__dest * -0x20000000;
        sVar11 = __n - (uVar9 >> 0x1d);
        puVar31 = __dest;
        puVar7 = __src;
        if ((int)uVar9 < 0) {
          puVar7 = (ushort *)((int)__src + 4);
          uVar26 = *(uint *)__src;
          puVar31 = (ushort *)((int)__dest + 4);
          *(uint *)__dest = uVar26;
        }
        bVar12 = (byte)uVar26;
        bVar33 = (bool)((byte)(uVar9 >> 0x1e) & 1);
        uVar26 = (int)__dest * -0x80000000;
        bVar32 = uVar26 != 0;
        puVar8 = puVar7;
        if (bVar32) {
          puVar8 = (ushort *)((int)puVar7 + 1);
          bVar12 = (byte)*puVar7;
        }
        __src = puVar8;
        if (bVar33) {
          __src = puVar8 + 1;
          uVar26 = (uint)*puVar8;
        }
        puVar8 = puVar31;
        if (bVar32) {
          puVar8 = (ushort *)((int)puVar31 + 1);
          *(byte *)puVar31 = bVar12;
        }
        puVar7 = puVar8;
        if (bVar33) {
          puVar7 = puVar8 + 1;
          *puVar8 = (ushort)uVar26;
        }
      }
      HintPreloadData((ushort *)((int)__src + 0xc0));
      __n = sVar11 - 0x40;
      if (-1 < (int)__n) {
        HintPreloadData((ushort *)((int)__src + 0x100));
        uVar35 = *(undefined8 *)__src;
        uVar36 = *(undefined8 *)((int)__src + 8);
        uVar37 = *(undefined8 *)((int)__src + 0x10);
        uVar38 = *(undefined8 *)((int)__src + 0x18);
        uVar39 = *(undefined8 *)((int)__src + 0x20);
        uVar40 = *(undefined8 *)((int)__src + 0x28);
        uVar41 = *(undefined8 *)((int)__src + 0x30);
        uVar42 = *(undefined8 *)((int)__src + 0x38);
        puVar31 = __src;
        for (uVar26 = sVar11 - 0x80; __src = puVar31 + 0x20, -1 < (int)uVar26;
            uVar26 = uVar26 - 0x40) {
          HintPreloadData(puVar31 + 0xa0);
          *(undefined8 *)puVar7 = uVar35;
          *(undefined8 *)(puVar7 + 4) = uVar36;
          *(undefined8 *)(puVar7 + 8) = uVar37;
          *(undefined8 *)(puVar7 + 0xc) = uVar38;
          uVar35 = *(undefined8 *)__src;
          uVar36 = *(undefined8 *)(puVar31 + 0x24);
          uVar37 = *(undefined8 *)(puVar31 + 0x28);
          uVar38 = *(undefined8 *)(puVar31 + 0x2c);
          *(undefined8 *)(puVar7 + 0x10) = uVar39;
          *(undefined8 *)(puVar7 + 0x14) = uVar40;
          *(undefined8 *)(puVar7 + 0x18) = uVar41;
          *(undefined8 *)(puVar7 + 0x1c) = uVar42;
          puVar7 = puVar7 + 0x20;
          uVar39 = *(undefined8 *)(puVar31 + 0x30);
          uVar40 = *(undefined8 *)(puVar31 + 0x34);
          uVar41 = *(undefined8 *)(puVar31 + 0x38);
          uVar42 = *(undefined8 *)(puVar31 + 0x3c);
          puVar31 = __src;
        }
        *(undefined8 *)puVar7 = uVar35;
        *(undefined8 *)(puVar7 + 4) = uVar36;
        *(undefined8 *)(puVar7 + 8) = uVar37;
        *(undefined8 *)(puVar7 + 0xc) = uVar38;
        *(undefined8 *)(puVar7 + 0x10) = uVar39;
        *(undefined8 *)(puVar7 + 0x14) = uVar40;
        *(undefined8 *)(puVar7 + 0x18) = uVar41;
        *(undefined8 *)(puVar7 + 0x1c) = uVar42;
        puVar7 = puVar7 + 0x20;
        __n = uVar26 & 0x3f;
        if (__n == 0) {
          return __dest;
        }
      }
    }
    iVar15 = 0x34 - (__n & 0x38);
    switch(__n & 0x38) {
    case 0x38:
      uVar35 = *(undefined8 *)__src;
      __src = (void *)((int)__src + 8);
      *(undefined8 *)puVar7 = uVar35;
      puVar7 = puVar7 + 4;
    case 0x30:
      uVar35 = *(undefined8 *)__src;
      __src = (void *)((int)__src + 8);
      *(undefined8 *)puVar7 = uVar35;
      puVar7 = puVar7 + 4;
    case 0x28:
      uVar35 = *(undefined8 *)__src;
      __src = (void *)((int)__src + 8);
      *(undefined8 *)puVar7 = uVar35;
      puVar7 = puVar7 + 4;
    case 0x20:
      uVar35 = *(undefined8 *)__src;
      __src = (void *)((int)__src + 8);
      *(undefined8 *)puVar7 = uVar35;
      puVar7 = puVar7 + 4;
    case 0x18:
      uVar35 = *(undefined8 *)__src;
      __src = (void *)((int)__src + 8);
      *(undefined8 *)puVar7 = uVar35;
      puVar7 = puVar7 + 4;
    case 0x10:
      uVar35 = *(undefined8 *)__src;
      __src = (void *)((int)__src + 8);
      *(undefined8 *)puVar7 = uVar35;
      puVar7 = puVar7 + 4;
    case 8:
      uVar35 = *(undefined8 *)__src;
      __src = (void *)((int)__src + 8);
      *(undefined8 *)puVar7 = uVar35;
      puVar7 = puVar7 + 4;
    case 0:
      puVar8 = puVar7;
      puVar31 = __src;
      if ((__n & 4) != 0) {
        puVar31 = (ushort *)((int)__src + 4);
        iVar15 = *(int *)__src;
        puVar8 = puVar7 + 2;
        *(int *)puVar7 = iVar15;
      }
      uVar13 = (ushort)iVar15;
      bVar33 = (bool)((byte)(__n >> 1) & 1);
      bVar32 = (__n & 1) != 0;
      puVar7 = puVar31;
      if (bVar33) {
        puVar7 = puVar31 + 1;
        uVar13 = *puVar31;
      }
      if (bVar32) {
        puVar7 = (ushort *)(uint)(byte)*puVar7;
      }
      puVar31 = puVar8;
      if (bVar33) {
        puVar31 = puVar8 + 1;
        *puVar8 = uVar13;
      }
      if (bVar32) {
        *(byte *)puVar31 = (byte)puVar7;
      }
      return __dest;
    }
  }
  puVar2 = (uint *)((int)__src + __n);
  puVar1 = (uint *)((int)__dest + __n);
  uVar9 = __n - 4;
  uVar10 = uVar9;
  if (3 < (int)__n) {
    uVar26 = (uint)puVar1 & 3;
    HintPreloadData(puVar2 + -1);
    if (uVar26 != 0) {
      if (2 < uVar26) {
        puVar2 = (uint *)((int)puVar2 + -1);
        in_r3 = (uint)*(byte *)puVar2;
      }
      if (1 < uVar26) {
        puVar2 = (uint *)((int)puVar2 + -1);
        unaff_r4 = (uint)*(byte *)puVar2;
      }
      puVar2 = (uint *)((int)puVar2 + -1);
      bVar12 = *(byte *)puVar2;
      if (2 < uVar26) {
        puVar1 = (uint *)((int)puVar1 + -1);
        *(byte *)puVar1 = (byte)in_r3;
      }
      if (1 < uVar26) {
        puVar1 = (uint *)((int)puVar1 + -1);
        *(byte *)puVar1 = (byte)unaff_r4;
      }
      uVar10 = uVar9 - uVar26;
      puVar1 = (uint *)((int)puVar1 + -1);
      *(byte *)puVar1 = bVar12;
      bVar32 = (int)uVar9 < (int)uVar26;
      uVar9 = uVar10;
      if (bVar32) goto LAB_41dcb0b0;
    }
    uVar26 = (uint)puVar2 & 3;
    if (uVar26 == 0) {
      uVar10 = uVar9 - 0x1c;
      if (0x1b < (int)uVar9) {
        HintPreloadData(puVar2 + -1);
        uVar10 = uVar9 - 0x7c;
        HintPreloadData(puVar2 + -8);
        uVar26 = uVar10;
        if ((int)(uVar9 - 0x1c) < 0x60) goto LAB_41dcb03c;
        HintPreloadData(puVar2 + -0x10);
        HintPreloadData(puVar2 + -0x18);
        do {
          HintPreloadData(puVar2 + -0x20);
          uVar26 = uVar10;
LAB_41dcb03c:
          while( true ) {
            puVar34 = puVar2 + -1;
            uVar9 = puVar2[-2];
            unaff_r8 = puVar2[-3];
            unaff_r7 = puVar2[-4];
            unaff_r6 = puVar2[-5];
            unaff_r5 = puVar2[-6];
            unaff_r4 = puVar2[-7];
            in_r3 = puVar2[-8];
            puVar2 = puVar2 + -8;
            uVar10 = uVar26 - 0x20;
            puVar1[-1] = *puVar34;
            puVar1[-2] = uVar9;
            puVar1[-3] = unaff_r8;
            puVar1[-4] = unaff_r7;
            puVar1[-5] = unaff_r6;
            puVar1[-6] = unaff_r5;
            puVar1[-7] = unaff_r4;
            puVar1[-8] = in_r3;
            puVar1 = puVar1 + -8;
            if (0x1f < (int)uVar26) break;
            uVar26 = uVar10;
            if ((int)uVar10 < -0x60) goto LAB_41dcb054;
          }
        } while( true );
      }
LAB_41dcb054:
      uVar9 = uVar10 & 0x1c;
      uVar26 = 0x20 - uVar9;
      switch(uVar9) {
      case 0x1c:
        puVar2 = puVar2 + -1;
        in_r3 = *puVar2;
      case 0x18:
        puVar2 = puVar2 + -1;
        unaff_r4 = *puVar2;
      case 0x14:
        puVar2 = puVar2 + -1;
        unaff_r5 = *puVar2;
      case 0x10:
        puVar2 = puVar2 + -1;
        unaff_r6 = *puVar2;
      case 0xc:
        puVar2 = puVar2 + -1;
        unaff_r7 = *puVar2;
      case 8:
        puVar2 = puVar2 + -1;
        unaff_r8 = *puVar2;
      case 4:
        puVar2 = puVar2 + -1;
        uVar17 = *puVar2;
        switch(uVar9) {
        case 0x1c:
          puVar1 = puVar1 + -1;
          *puVar1 = in_r3;
        case 0x18:
          puVar1 = puVar1 + -1;
          *puVar1 = unaff_r4;
        case 0x14:
          puVar1 = puVar1 + -1;
          *puVar1 = unaff_r5;
        case 0x10:
          puVar1 = puVar1 + -1;
          *puVar1 = unaff_r6;
        case 0xc:
          puVar1 = puVar1 + -1;
          *puVar1 = unaff_r7;
        case 8:
          puVar1 = puVar1 + -1;
          *puVar1 = unaff_r8;
        case 4:
          puVar1 = puVar1 + -1;
          *puVar1 = uVar17;
        }
      default:
      }
    }
    else {
      puVar2 = (uint *)((uint)puVar2 & 0xfffffffc);
      in_r3 = *puVar2;
      if (uVar26 == 2) {
        uVar10 = uVar9 - 0x1c;
        if (0x1b < (int)uVar9) {
          HintPreloadData(puVar2 + -1);
          uVar10 = uVar9 - 0x7c;
          HintPreloadData(puVar2 + -8);
          uVar26 = uVar10;
          if ((int)(uVar9 - 0x1c) < 0x60) goto LAB_41dcb1e8;
          HintPreloadData(puVar2 + -0x10);
          HintPreloadData(puVar2 + -0x18);
          do {
            HintPreloadData(puVar2 + -0x20);
            uVar26 = uVar10;
LAB_41dcb1e8:
            while( true ) {
              uVar27 = puVar2[-1];
              uVar24 = puVar2[-2];
              uVar22 = puVar2[-3];
              uVar20 = puVar2[-4];
              uVar9 = in_r3 << 0x10;
              uVar10 = uVar26 - 0x20;
              uVar19 = puVar2[-5];
              uVar18 = puVar2[-6];
              uVar17 = puVar2[-7];
              in_r3 = puVar2[-8];
              puVar2 = puVar2 + -8;
              unaff_r4 = uVar17 << 0x10 | in_r3 >> 0x10;
              puVar1[-1] = uVar9 | uVar27 >> 0x10;
              puVar1[-2] = uVar27 << 0x10 | uVar24 >> 0x10;
              puVar1[-3] = uVar24 << 0x10 | uVar22 >> 0x10;
              puVar1[-4] = uVar22 << 0x10 | uVar20 >> 0x10;
              puVar1[-5] = uVar20 << 0x10 | uVar19 >> 0x10;
              puVar1[-6] = uVar19 << 0x10 | uVar18 >> 0x10;
              puVar1[-7] = uVar18 << 0x10 | uVar17 >> 0x10;
              puVar1[-8] = unaff_r4;
              puVar1 = puVar1 + -8;
              if (0x1f < (int)uVar26) break;
              uVar26 = uVar10;
              if ((int)uVar10 < -0x60) goto LAB_41dcb248;
            }
          } while( true );
        }
LAB_41dcb248:
        uVar26 = 0;
        uVar9 = uVar10 & 0x1c;
        if ((uVar10 & 0x1c) != 0) {
          do {
            uVar17 = in_r3 << 0x10;
            puVar2 = puVar2 + -1;
            in_r3 = *puVar2;
            uVar26 = uVar9 - 4;
            puVar1 = puVar1 + -1;
            *puVar1 = uVar17 | in_r3 >> 0x10;
            bVar32 = 3 < (int)uVar9;
            uVar9 = uVar26;
          } while (uVar26 != 0 && bVar32);
        }
        puVar2 = (uint *)((int)puVar2 + 2);
      }
      else if (uVar26 < 2) {
        uVar10 = uVar9 - 0x1c;
        if (0x1b < (int)uVar9) {
          HintPreloadData(puVar2 + -1);
          uVar10 = uVar9 - 0x7c;
          HintPreloadData(puVar2 + -8);
          uVar26 = uVar10;
          if ((int)(uVar9 - 0x1c) < 0x60) goto LAB_41dcb298;
          HintPreloadData(puVar2 + -0x10);
          HintPreloadData(puVar2 + -0x18);
          do {
            HintPreloadData(puVar2 + -0x20);
            uVar26 = uVar10;
LAB_41dcb298:
            while( true ) {
              uVar27 = puVar2[-1];
              uVar24 = puVar2[-2];
              uVar22 = puVar2[-3];
              uVar20 = puVar2[-4];
              uVar9 = in_r3 << 0x18;
              uVar10 = uVar26 - 0x20;
              uVar19 = puVar2[-5];
              uVar18 = puVar2[-6];
              uVar17 = puVar2[-7];
              in_r3 = puVar2[-8];
              puVar2 = puVar2 + -8;
              unaff_r4 = uVar17 << 0x18 | in_r3 >> 8;
              puVar1[-1] = uVar9 | uVar27 >> 8;
              puVar1[-2] = uVar27 << 0x18 | uVar24 >> 8;
              puVar1[-3] = uVar24 << 0x18 | uVar22 >> 8;
              puVar1[-4] = uVar22 << 0x18 | uVar20 >> 8;
              puVar1[-5] = uVar20 << 0x18 | uVar19 >> 8;
              puVar1[-6] = uVar19 << 0x18 | uVar18 >> 8;
              puVar1[-7] = uVar18 << 0x18 | uVar17 >> 8;
              puVar1[-8] = unaff_r4;
              puVar1 = puVar1 + -8;
              if (0x1f < (int)uVar26) break;
              uVar26 = uVar10;
              if ((int)uVar10 < -0x60) goto LAB_41dcb2f8;
            }
          } while( true );
        }
LAB_41dcb2f8:
        uVar26 = 0;
        uVar9 = uVar10 & 0x1c;
        if ((uVar10 & 0x1c) != 0) {
          do {
            uVar17 = in_r3 << 0x18;
            puVar2 = puVar2 + -1;
            in_r3 = *puVar2;
            uVar26 = uVar9 - 4;
            puVar1 = puVar1 + -1;
            *puVar1 = uVar17 | in_r3 >> 8;
            bVar32 = 3 < (int)uVar9;
            uVar9 = uVar26;
          } while (uVar26 != 0 && bVar32);
        }
        puVar2 = (uint *)((int)puVar2 + 1);
      }
      else {
        uVar10 = uVar9 - 0x1c;
        if (0x1b < (int)uVar9) {
          HintPreloadData(puVar2 + -1);
          uVar10 = uVar9 - 0x7c;
          HintPreloadData(puVar2 + -8);
          uVar26 = uVar10;
          if ((int)(uVar9 - 0x1c) < 0x60) goto LAB_41dcb138;
          HintPreloadData(puVar2 + -0x10);
          HintPreloadData(puVar2 + -0x18);
          do {
            HintPreloadData(puVar2 + -0x20);
            uVar26 = uVar10;
LAB_41dcb138:
            while( true ) {
              uVar27 = puVar2[-1];
              uVar24 = puVar2[-2];
              uVar22 = puVar2[-3];
              uVar20 = puVar2[-4];
              uVar9 = in_r3 << 8;
              uVar10 = uVar26 - 0x20;
              uVar19 = puVar2[-5];
              uVar18 = puVar2[-6];
              uVar17 = puVar2[-7];
              in_r3 = puVar2[-8];
              puVar2 = puVar2 + -8;
              unaff_r4 = uVar17 << 8 | in_r3 >> 0x18;
              puVar1[-1] = uVar9 | uVar27 >> 0x18;
              puVar1[-2] = uVar27 << 8 | uVar24 >> 0x18;
              puVar1[-3] = uVar24 << 8 | uVar22 >> 0x18;
              puVar1[-4] = uVar22 << 8 | uVar20 >> 0x18;
              puVar1[-5] = uVar20 << 8 | uVar19 >> 0x18;
              puVar1[-6] = uVar19 << 8 | uVar18 >> 0x18;
              puVar1[-7] = uVar18 << 8 | uVar17 >> 0x18;
              puVar1[-8] = unaff_r4;
              puVar1 = puVar1 + -8;
              if (0x1f < (int)uVar26) break;
              uVar26 = uVar10;
              if ((int)uVar10 < -0x60) goto LAB_41dcb198;
            }
          } while( true );
        }
LAB_41dcb198:
        uVar26 = 0;
        uVar9 = uVar10 & 0x1c;
        if ((uVar10 & 0x1c) != 0) {
          do {
            uVar17 = in_r3 << 8;
            puVar2 = puVar2 + -1;
            in_r3 = *puVar2;
            uVar26 = uVar9 - 4;
            puVar1 = puVar1 + -1;
            *puVar1 = uVar17 | in_r3 >> 0x18;
            bVar32 = 3 < (int)uVar9;
            uVar9 = uVar26;
          } while (uVar26 != 0 && bVar32);
        }
        puVar2 = (uint *)((int)puVar2 + 3);
      }
    }
  }
LAB_41dcb0b0:
  bVar25 = (byte)uVar26;
  bVar16 = (byte)unaff_r4;
  bVar12 = (byte)in_r3;
  bVar33 = (bool)((byte)(uVar10 >> 1) & 1);
  bVar32 = (uVar10 & 1) != 0;
  if (bVar32) {
    puVar2 = (uint *)((int)puVar2 + -1);
    bVar12 = *(byte *)puVar2;
  }
  if (bVar33) {
    bVar16 = *(byte *)((int)puVar2 + -1);
    bVar25 = *(byte *)((int)puVar2 + -2);
  }
  if (bVar32) {
    puVar1 = (uint *)((int)puVar1 + -1);
    *(byte *)puVar1 = bVar12;
  }
  if (bVar33) {
    *(byte *)((int)puVar1 + -1) = bVar16;
    *(byte *)((int)puVar1 + -2) = bVar25;
  }
  return __dest;
}
