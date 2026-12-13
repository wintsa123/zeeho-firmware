// 功能：复制指定字节数的内存。
// 名称：memcpy
// 地址：0x41dcf680
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void * memcpy(void *__dest,void *__src,size_t __n)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int *piVar3;
  int *piVar4;
  ushort *puVar5;
  ushort *puVar6;
  size_t sVar7;
  byte bVar8;
  ushort uVar9;
  undefined2 uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined1 uVar14;
  int iVar15;
  undefined8 *puVar16;
  int *piVar17;
  int *piVar18;
  ushort *puVar19;
  bool bVar20;
  bool bVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;

  puVar5 = __dest;
  if (0x3f < (int)__n) {
    uVar12 = (uint)__dest & 7;
    if (uVar12 == ((uint)__src & 7)) {
      puVar1 = __dest;
      if (((uint)__dest & 7) != 0) {
        uVar13 = (int)__dest * -0x20000000;
        __n = __n - (uVar13 >> 0x1d);
        puVar16 = __dest;
        puVar1 = __src;
        if ((int)uVar13 < 0) {
          puVar1 = (undefined8 *)((int)__src + 4);
          uVar12 = *(uint *)__src;
          puVar16 = (undefined8 *)((int)__dest + 4);
          *(uint *)__dest = uVar12;
        }
        uVar10 = (undefined2)uVar12;
        bVar21 = (bool)((byte)(uVar13 >> 0x1e) & 1);
        bVar20 = ((uint)__dest & 1) != 0;
        puVar2 = puVar1;
        if (bVar21) {
          puVar2 = (undefined8 *)((int)puVar1 + 2);
          uVar10 = *(undefined2 *)puVar1;
        }
        uVar14 = 0;
        __src = puVar2;
        if (bVar20) {
          __src = (void *)((int)puVar2 + 1);
          uVar14 = *(undefined1 *)puVar2;
        }
        puVar2 = puVar16;
        if (bVar21) {
          puVar2 = (undefined8 *)((int)puVar16 + 2);
          *(undefined2 *)puVar16 = uVar10;
        }
        puVar1 = puVar2;
        if (bVar20) {
          puVar1 = (undefined8 *)((int)puVar2 + 1);
          *(undefined1 *)puVar2 = uVar14;
        }
      }
      uVar12 = __n - 0x40;
      if (0x3f < (int)__n) {
        uVar13 = uVar12;
        if (0x1ff < (int)uVar12) {
          uVar25 = *(undefined8 *)__src;
          uVar26 = *(undefined8 *)((int)__src + 0x40);
          uVar27 = *(undefined8 *)((int)__src + 0x80);
          uVar28 = *(undefined8 *)((int)__src + 0xc0);
          uVar29 = *(undefined8 *)((int)__src + 0x100);
          uVar22 = *(undefined8 *)((int)__src + 8);
          uVar23 = *(undefined8 *)((int)__src + 0x10);
          uVar24 = *(undefined8 *)((int)__src + 0x18);
          puVar16 = (undefined8 *)((int)__src + 0x20);
          iVar15 = __n - 0x2c0;
          iVar11 = iVar15;
          if (0x27f < (int)uVar12) {
            do {
              *puVar1 = uVar25;
              uVar25 = *puVar16;
              puVar1[1] = uVar22;
              uVar22 = puVar16[1];
              puVar1[2] = uVar23;
              uVar23 = puVar16[2];
              puVar1[3] = uVar24;
              uVar24 = puVar16[3];
              puVar1[4] = uVar25;
              uVar25 = puVar16[0x24];
              puVar1[5] = uVar22;
              uVar22 = puVar16[5];
              puVar1[6] = uVar23;
              uVar23 = puVar16[6];
              puVar1[7] = uVar24;
              uVar24 = puVar16[7];
              puVar1[8] = uVar26;
              uVar26 = puVar16[8];
              puVar1[9] = uVar22;
              uVar22 = puVar16[9];
              puVar1[10] = uVar23;
              uVar23 = puVar16[10];
              puVar1[0xb] = uVar24;
              uVar24 = puVar16[0xb];
              puVar1[0xc] = uVar26;
              uVar26 = puVar16[0x2c];
              puVar1[0xd] = uVar22;
              uVar22 = puVar16[0xd];
              puVar1[0xe] = uVar23;
              uVar23 = puVar16[0xe];
              puVar1[0xf] = uVar24;
              uVar24 = puVar16[0xf];
              puVar1[0x10] = uVar27;
              uVar27 = puVar16[0x10];
              puVar1[0x11] = uVar22;
              uVar22 = puVar16[0x11];
              puVar1[0x12] = uVar23;
              uVar23 = puVar16[0x12];
              puVar1[0x13] = uVar24;
              uVar24 = puVar16[0x13];
              puVar1[0x14] = uVar27;
              uVar27 = puVar16[0x34];
              puVar1[0x15] = uVar22;
              uVar22 = puVar16[0x15];
              puVar1[0x16] = uVar23;
              uVar23 = puVar16[0x16];
              puVar1[0x17] = uVar24;
              uVar24 = puVar16[0x17];
              puVar1[0x18] = uVar28;
              uVar28 = puVar16[0x18];
              puVar1[0x19] = uVar22;
              uVar22 = puVar16[0x19];
              puVar1[0x1a] = uVar23;
              uVar23 = puVar16[0x1a];
              puVar1[0x1b] = uVar24;
              uVar24 = puVar16[0x1b];
              puVar1[0x1c] = uVar28;
              uVar28 = puVar16[0x3c];
              puVar1[0x1d] = uVar22;
              uVar22 = puVar16[0x1d];
              puVar1[0x1e] = uVar23;
              uVar23 = puVar16[0x1e];
              puVar1[0x1f] = uVar24;
              uVar24 = puVar16[0x1f];
              puVar1[0x20] = uVar29;
              uVar29 = puVar16[0x20];
              puVar1[0x21] = uVar22;
              uVar22 = puVar16[0x21];
              puVar1[0x22] = uVar23;
              uVar23 = puVar16[0x22];
              puVar1[0x23] = uVar24;
              uVar24 = puVar16[0x23];
              puVar1[0x24] = uVar29;
              uVar29 = puVar16[0x44];
              puVar1[0x25] = uVar22;
              uVar22 = puVar16[0x25];
              puVar1[0x26] = uVar23;
              uVar23 = puVar16[0x26];
              puVar1[0x27] = uVar24;
              uVar24 = puVar16[0x27];
              puVar1 = puVar1 + 0x28;
              puVar16 = puVar16 + 0x28;
              iVar15 = iVar11 + -0x140;
              bVar20 = 0x13f < iVar11;
              iVar11 = iVar15;
            } while (bVar20);
          }
          *puVar1 = uVar25;
          uVar25 = *puVar16;
          puVar1[1] = uVar22;
          uVar22 = puVar16[1];
          puVar1[2] = uVar23;
          uVar23 = puVar16[2];
          puVar1[3] = uVar24;
          uVar24 = puVar16[3];
          puVar1[4] = uVar25;
          puVar1[5] = uVar22;
          uVar22 = puVar16[5];
          puVar1[6] = uVar23;
          uVar23 = puVar16[6];
          puVar1[7] = uVar24;
          uVar24 = puVar16[7];
          puVar1[8] = uVar26;
          uVar25 = puVar16[8];
          puVar1[9] = uVar22;
          uVar22 = puVar16[9];
          puVar1[10] = uVar23;
          uVar23 = puVar16[10];
          puVar1[0xb] = uVar24;
          uVar24 = puVar16[0xb];
          puVar1[0xc] = uVar25;
          puVar1[0xd] = uVar22;
          uVar22 = puVar16[0xd];
          puVar1[0xe] = uVar23;
          uVar23 = puVar16[0xe];
          puVar1[0xf] = uVar24;
          uVar24 = puVar16[0xf];
          puVar1[0x10] = uVar27;
          uVar25 = puVar16[0x10];
          puVar1[0x11] = uVar22;
          uVar22 = puVar16[0x11];
          puVar1[0x12] = uVar23;
          uVar23 = puVar16[0x12];
          puVar1[0x13] = uVar24;
          uVar24 = puVar16[0x13];
          puVar1[0x14] = uVar25;
          puVar1[0x15] = uVar22;
          uVar22 = puVar16[0x15];
          puVar1[0x16] = uVar23;
          uVar23 = puVar16[0x16];
          puVar1[0x17] = uVar24;
          uVar24 = puVar16[0x17];
          puVar1[0x18] = uVar28;
          uVar25 = puVar16[0x18];
          puVar1[0x19] = uVar22;
          uVar22 = puVar16[0x19];
          puVar1[0x1a] = uVar23;
          uVar23 = puVar16[0x1a];
          puVar1[0x1b] = uVar24;
          uVar24 = puVar16[0x1b];
          puVar1[0x1c] = uVar25;
          puVar1[0x1d] = uVar22;
          uVar22 = puVar16[0x1d];
          puVar1[0x1e] = uVar23;
          uVar23 = puVar16[0x1e];
          puVar1[0x1f] = uVar24;
          uVar24 = puVar16[0x1f];
          puVar1[0x20] = uVar29;
          uVar25 = puVar16[0x20];
          puVar1[0x21] = uVar22;
          uVar22 = puVar16[0x21];
          puVar1[0x22] = uVar23;
          uVar23 = puVar16[0x22];
          puVar1[0x23] = uVar24;
          uVar24 = puVar16[0x23];
          puVar1[0x24] = uVar25;
          __src = puVar16 + 0x24;
          puVar1[0x25] = uVar22;
          puVar1[0x26] = uVar23;
          puVar1[0x27] = uVar24;
          puVar1 = puVar1 + 0x28;
          uVar13 = iVar15 + 0x140;
        }
        do {
          uVar12 = uVar13 - 0x40;
          uVar23 = *(undefined8 *)((int)__src + 8);
          *puVar1 = *(undefined8 *)__src;
          uVar22 = *(undefined8 *)((int)__src + 0x10);
          puVar1[1] = uVar23;
          uVar23 = *(undefined8 *)((int)__src + 0x18);
          puVar1[2] = uVar22;
          uVar22 = *(undefined8 *)((int)__src + 0x20);
          puVar1[3] = uVar23;
          uVar23 = *(undefined8 *)((int)__src + 0x28);
          puVar1[4] = uVar22;
          uVar22 = *(undefined8 *)((int)__src + 0x30);
          puVar1[5] = uVar23;
          uVar23 = *(undefined8 *)((int)__src + 0x38);
          puVar1[6] = uVar22;
          __src = (void *)((int)__src + 0x40);
          puVar1[7] = uVar23;
          puVar1 = puVar1 + 8;
          bVar20 = 0x3f < (int)uVar13;
          uVar13 = uVar12;
        } while (bVar20);
        if ((uVar12 & 0x3f) == 0) {
          return __dest;
        }
      }
      uVar13 = uVar12 & 0x38;
      piVar17 = (int *)((int)puVar1 + uVar13);
      piVar3 = (int *)((int)__src + uVar13);
      iVar11 = 0x34 - uVar13;
      switch(uVar13) {
      case 0x38:
        *(undefined8 *)(piVar17 + -0xe) = *(undefined8 *)(piVar3 + -0xe);
      case 0x30:
        *(undefined8 *)(piVar17 + -0xc) = *(undefined8 *)(piVar3 + -0xc);
      case 0x28:
        *(undefined8 *)(piVar17 + -10) = *(undefined8 *)(piVar3 + -10);
      case 0x20:
        *(undefined8 *)(piVar17 + -8) = *(undefined8 *)(piVar3 + -8);
      case 0x18:
        *(undefined8 *)(piVar17 + -6) = *(undefined8 *)(piVar3 + -6);
      case 0x10:
        *(undefined8 *)(piVar17 + -4) = *(undefined8 *)(piVar3 + -4);
      case 8:
        *(undefined8 *)(piVar17 + -2) = *(undefined8 *)(piVar3 + -2);
      case 0:
        piVar18 = piVar17;
        piVar4 = piVar3;
        if ((uVar12 & 4) != 0) {
          piVar4 = piVar3 + 1;
          iVar11 = *piVar3;
          piVar18 = piVar17 + 1;
          *piVar17 = iVar11;
        }
        uVar10 = (undefined2)iVar11;
        bVar21 = (bool)((byte)(uVar12 >> 1) & 1);
        bVar20 = (uVar12 & 1) != 0;
        piVar3 = piVar4;
        if (bVar21) {
          piVar3 = (int *)((int)piVar4 + 2);
          uVar10 = (undefined2)*piVar4;
        }
        uVar14 = 0;
        if (bVar20) {
          uVar14 = (undefined1)*piVar3;
        }
        piVar3 = piVar18;
        if (bVar21) {
          piVar3 = (int *)((int)piVar18 + 2);
          *(undefined2 *)piVar18 = uVar10;
        }
        if (bVar20) {
          *(undefined1 *)piVar3 = uVar14;
        }
        return __dest;
      }
    }
    HintPreloadData(__src);
    HintPreloadData((int)__src + 0x40);
    HintPreloadData((int)__src + 0x80);
    sVar7 = __n;
    if (((uint)__dest & 7) != 0) {
      uVar13 = (int)__dest * -0x20000000;
      sVar7 = __n - (uVar13 >> 0x1d);
      puVar19 = __dest;
      puVar5 = __src;
      if ((int)uVar13 < 0) {
        puVar5 = (ushort *)((int)__src + 4);
        uVar12 = *(uint *)__src;
        puVar19 = (ushort *)((int)__dest + 4);
        *(uint *)__dest = uVar12;
      }
      bVar8 = (byte)uVar12;
      bVar21 = (bool)((byte)(uVar13 >> 0x1e) & 1);
      uVar12 = (int)__dest * -0x80000000;
      bVar20 = uVar12 != 0;
      puVar6 = puVar5;
      if (bVar20) {
        puVar6 = (ushort *)((int)puVar5 + 1);
        bVar8 = (byte)*puVar5;
      }
      __src = puVar6;
      if (bVar21) {
        __src = puVar6 + 1;
        uVar12 = (uint)*puVar6;
      }
      puVar6 = puVar19;
      if (bVar20) {
        puVar6 = (ushort *)((int)puVar19 + 1);
        *(byte *)puVar19 = bVar8;
      }
      puVar5 = puVar6;
      if (bVar21) {
        puVar5 = puVar6 + 1;
        *puVar6 = (ushort)uVar12;
      }
    }
    HintPreloadData((ushort *)((int)__src + 0xc0));
    __n = sVar7 - 0x40;
    if (-1 < (int)__n) {
      HintPreloadData((ushort *)((int)__src + 0x100));
      uVar22 = *(undefined8 *)__src;
      uVar23 = *(undefined8 *)((int)__src + 8);
      uVar24 = *(undefined8 *)((int)__src + 0x10);
      uVar25 = *(undefined8 *)((int)__src + 0x18);
      uVar26 = *(undefined8 *)((int)__src + 0x20);
      uVar27 = *(undefined8 *)((int)__src + 0x28);
      uVar28 = *(undefined8 *)((int)__src + 0x30);
      uVar29 = *(undefined8 *)((int)__src + 0x38);
      puVar19 = __src;
      for (uVar12 = sVar7 - 0x80; __src = puVar19 + 0x20, -1 < (int)uVar12; uVar12 = uVar12 - 0x40)
      {
        HintPreloadData(puVar19 + 0xa0);
        *(undefined8 *)puVar5 = uVar22;
        *(undefined8 *)(puVar5 + 4) = uVar23;
        *(undefined8 *)(puVar5 + 8) = uVar24;
        *(undefined8 *)(puVar5 + 0xc) = uVar25;
        uVar22 = *(undefined8 *)__src;
        uVar23 = *(undefined8 *)(puVar19 + 0x24);
        uVar24 = *(undefined8 *)(puVar19 + 0x28);
        uVar25 = *(undefined8 *)(puVar19 + 0x2c);
        *(undefined8 *)(puVar5 + 0x10) = uVar26;
        *(undefined8 *)(puVar5 + 0x14) = uVar27;
        *(undefined8 *)(puVar5 + 0x18) = uVar28;
        *(undefined8 *)(puVar5 + 0x1c) = uVar29;
        puVar5 = puVar5 + 0x20;
        uVar26 = *(undefined8 *)(puVar19 + 0x30);
        uVar27 = *(undefined8 *)(puVar19 + 0x34);
        uVar28 = *(undefined8 *)(puVar19 + 0x38);
        uVar29 = *(undefined8 *)(puVar19 + 0x3c);
        puVar19 = __src;
      }
      *(undefined8 *)puVar5 = uVar22;
      *(undefined8 *)(puVar5 + 4) = uVar23;
      *(undefined8 *)(puVar5 + 8) = uVar24;
      *(undefined8 *)(puVar5 + 0xc) = uVar25;
      *(undefined8 *)(puVar5 + 0x10) = uVar26;
      *(undefined8 *)(puVar5 + 0x14) = uVar27;
      *(undefined8 *)(puVar5 + 0x18) = uVar28;
      *(undefined8 *)(puVar5 + 0x1c) = uVar29;
      puVar5 = puVar5 + 0x20;
      __n = uVar12 & 0x3f;
      if (__n == 0) {
        return __dest;
      }
    }
  }
  iVar11 = 0x34 - (__n & 0x38);
  switch(__n & 0x38) {
  case 0x38:
    uVar22 = *(undefined8 *)__src;
    __src = (void *)((int)__src + 8);
    *(undefined8 *)puVar5 = uVar22;
    puVar5 = puVar5 + 4;
  case 0x30:
    uVar22 = *(undefined8 *)__src;
    __src = (void *)((int)__src + 8);
    *(undefined8 *)puVar5 = uVar22;
    puVar5 = puVar5 + 4;
  case 0x28:
    uVar22 = *(undefined8 *)__src;
    __src = (void *)((int)__src + 8);
    *(undefined8 *)puVar5 = uVar22;
    puVar5 = puVar5 + 4;
  case 0x20:
    uVar22 = *(undefined8 *)__src;
    __src = (void *)((int)__src + 8);
    *(undefined8 *)puVar5 = uVar22;
    puVar5 = puVar5 + 4;
  case 0x18:
    uVar22 = *(undefined8 *)__src;
    __src = (void *)((int)__src + 8);
    *(undefined8 *)puVar5 = uVar22;
    puVar5 = puVar5 + 4;
  case 0x10:
    uVar22 = *(undefined8 *)__src;
    __src = (void *)((int)__src + 8);
    *(undefined8 *)puVar5 = uVar22;
    puVar5 = puVar5 + 4;
  case 8:
    uVar22 = *(undefined8 *)__src;
    __src = (void *)((int)__src + 8);
    *(undefined8 *)puVar5 = uVar22;
    puVar5 = puVar5 + 4;
  case 0:
    puVar6 = puVar5;
    puVar19 = __src;
    if ((__n & 4) != 0) {
      puVar19 = (ushort *)((int)__src + 4);
      iVar11 = *(int *)__src;
      puVar6 = puVar5 + 2;
      *(int *)puVar5 = iVar11;
    }
    uVar9 = (ushort)iVar11;
    bVar21 = (bool)((byte)(__n >> 1) & 1);
    bVar20 = (__n & 1) != 0;
    puVar5 = puVar19;
    if (bVar21) {
      puVar5 = puVar19 + 1;
      uVar9 = *puVar19;
    }
    if (bVar20) {
      puVar5 = (ushort *)(uint)(byte)*puVar5;
    }
    puVar19 = puVar6;
    if (bVar21) {
      puVar19 = puVar6 + 1;
      *puVar6 = uVar9;
    }
    if (bVar20) {
      *(byte *)puVar19 = (byte)puVar5;
    }
    return __dest;
  }
}
