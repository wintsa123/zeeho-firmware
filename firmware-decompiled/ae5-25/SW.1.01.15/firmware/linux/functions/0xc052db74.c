// 功能：移动可重叠的内存区间。
// 名称：memmove
// 地址：0xc052db74
// 组件：Linux
// 反编译器：Ghidra 12.2

void * memmove(void *__dest,void *__src,size_t __n)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  uint in_r3;
  byte bVar10;
  uint uVar11;
  uint unaff_r4;
  uint uVar12;
  uint unaff_r5;
  uint uVar13;
  uint unaff_r6;
  uint uVar14;
  uint unaff_r7;
  uint uVar15;
  uint unaff_r8;
  uint uVar16;
  byte bVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  bool bVar21;
  bool bVar22;

  bVar22 = __src <= __dest;
  uVar19 = (int)__dest - (int)__src;
  bVar21 = uVar19 == 0;
  if (bVar22 && !bVar21) {
    bVar22 = uVar19 <= __n;
    bVar21 = __n == uVar19;
  }
  if (bVar22 && !bVar21) {
    puVar3 = (uint *)((int)__src + __n);
    puVar2 = (uint *)((int)__dest + __n);
    uVar7 = __n - 4;
    uVar8 = uVar7;
    if (3 < (int)__n) {
      uVar19 = (uint)puVar2 & 3;
      HintPreloadData(puVar3 + -1);
      if (uVar19 != 0) {
        if (2 < uVar19) {
          puVar3 = (uint *)((int)puVar3 + -1);
          in_r3 = (uint)*(byte *)puVar3;
        }
        if (1 < uVar19) {
          puVar3 = (uint *)((int)puVar3 + -1);
          unaff_r4 = (uint)*(byte *)puVar3;
        }
        puVar3 = (uint *)((int)puVar3 + -1);
        bVar9 = *(byte *)puVar3;
        if (2 < uVar19) {
          puVar2 = (uint *)((int)puVar2 + -1);
          *(byte *)puVar2 = (byte)in_r3;
        }
        if (1 < uVar19) {
          puVar2 = (uint *)((int)puVar2 + -1);
          *(byte *)puVar2 = (byte)unaff_r4;
        }
        uVar8 = uVar7 - uVar19;
        puVar2 = (uint *)((int)puVar2 + -1);
        *(byte *)puVar2 = bVar9;
        bVar21 = (int)uVar7 < (int)uVar19;
        uVar7 = uVar8;
        if (bVar21) goto LAB_c052dc24;
      }
      uVar19 = (uint)puVar3 & 3;
      if (uVar19 == 0) {
        uVar8 = uVar7 - 0x1c;
        if (0x1b < (int)uVar7) {
          HintPreloadData(puVar3 + -1);
          uVar8 = uVar7 - 0x7c;
          HintPreloadData(puVar3 + -8);
          uVar19 = uVar8;
          if ((int)(uVar7 - 0x1c) < 0x60) goto LAB_c052dbbc;
          HintPreloadData(puVar3 + -0x10);
          HintPreloadData(puVar3 + -0x18);
          do {
            HintPreloadData(puVar3 + -0x20);
            uVar19 = uVar8;
LAB_c052dbbc:
            while( true ) {
              puVar1 = puVar3 + -1;
              uVar7 = puVar3[-2];
              unaff_r8 = puVar3[-3];
              unaff_r7 = puVar3[-4];
              unaff_r6 = puVar3[-5];
              unaff_r5 = puVar3[-6];
              unaff_r4 = puVar3[-7];
              in_r3 = puVar3[-8];
              puVar3 = puVar3 + -8;
              uVar8 = uVar19 - 0x20;
              puVar2[-1] = *puVar1;
              puVar2[-2] = uVar7;
              puVar2[-3] = unaff_r8;
              puVar2[-4] = unaff_r7;
              puVar2[-5] = unaff_r6;
              puVar2[-6] = unaff_r5;
              puVar2[-7] = unaff_r4;
              puVar2[-8] = in_r3;
              puVar2 = puVar2 + -8;
              if (0x1f < (int)uVar19) break;
              uVar19 = uVar8;
              if ((int)uVar8 < -0x60) goto LAB_c052dbce;
            }
          } while( true );
        }
LAB_c052dbce:
        uVar7 = uVar8 & 0x1c;
        uVar19 = 0x20 - uVar7;
        switch(uVar7) {
        case 0x1c:
          puVar3 = puVar3 + -1;
          in_r3 = *puVar3;
        case 0x18:
          puVar3 = puVar3 + -1;
          unaff_r4 = *puVar3;
        case 0x14:
          puVar3 = puVar3 + -1;
          unaff_r5 = *puVar3;
        case 0x10:
          puVar3 = puVar3 + -1;
          unaff_r6 = *puVar3;
        case 0xc:
          puVar3 = puVar3 + -1;
          unaff_r7 = *puVar3;
        case 8:
          puVar3 = puVar3 + -1;
          unaff_r8 = *puVar3;
        case 4:
          puVar3 = puVar3 + -1;
          uVar20 = *puVar3;
          switch(uVar7) {
          case 0x1c:
            puVar2 = puVar2 + -1;
            *puVar2 = in_r3;
          case 0x18:
            puVar2 = puVar2 + -1;
            *puVar2 = unaff_r4;
          case 0x14:
            puVar2 = puVar2 + -1;
            *puVar2 = unaff_r5;
          case 0x10:
            puVar2 = puVar2 + -1;
            *puVar2 = unaff_r6;
          case 0xc:
            puVar2 = puVar2 + -1;
            *puVar2 = unaff_r7;
          case 8:
            puVar2 = puVar2 + -1;
            *puVar2 = unaff_r8;
          case 4:
            puVar2 = puVar2 + -1;
            *puVar2 = uVar20;
          }
        default:
        }
      }
      else {
        puVar3 = (uint *)((uint)puVar3 & 0xfffffffc);
        in_r3 = *puVar3;
        if (uVar19 == 2) {
          uVar8 = uVar7 - 0x1c;
          if (0x1b < (int)uVar7) {
            HintPreloadData(puVar3 + -1);
            uVar8 = uVar7 - 0x7c;
            HintPreloadData(puVar3 + -8);
            uVar19 = uVar8;
            if ((int)(uVar7 - 0x1c) < 0x60) goto LAB_c052dd46;
            HintPreloadData(puVar3 + -0x10);
            HintPreloadData(puVar3 + -0x18);
            do {
              HintPreloadData(puVar3 + -0x20);
              uVar19 = uVar8;
LAB_c052dd46:
              while( true ) {
                uVar15 = puVar3[-1];
                uVar14 = puVar3[-2];
                uVar13 = puVar3[-3];
                uVar12 = puVar3[-4];
                uVar16 = in_r3 << 0x10;
                uVar8 = uVar19 - 0x20;
                uVar11 = puVar3[-5];
                uVar20 = puVar3[-6];
                uVar7 = puVar3[-7];
                in_r3 = puVar3[-8];
                puVar3 = puVar3 + -8;
                unaff_r4 = uVar7 << 0x10 | in_r3 >> 0x10;
                puVar2[-1] = uVar16 | uVar15 >> 0x10;
                puVar2[-2] = uVar15 << 0x10 | uVar14 >> 0x10;
                puVar2[-3] = uVar14 << 0x10 | uVar13 >> 0x10;
                puVar2[-4] = uVar13 << 0x10 | uVar12 >> 0x10;
                puVar2[-5] = uVar12 << 0x10 | uVar11 >> 0x10;
                puVar2[-6] = uVar11 << 0x10 | uVar20 >> 0x10;
                puVar2[-7] = uVar20 << 0x10 | uVar7 >> 0x10;
                puVar2[-8] = unaff_r4;
                puVar2 = puVar2 + -8;
                if (0x1f < (int)uVar19) break;
                uVar19 = uVar8;
                if ((int)uVar8 < -0x60) goto LAB_c052dda0;
              }
            } while( true );
          }
LAB_c052dda0:
          uVar19 = 0;
          uVar7 = uVar8 & 0x1c;
          if ((uVar8 & 0x1c) != 0) {
            do {
              uVar20 = in_r3 << 0x10;
              puVar3 = puVar3 + -1;
              in_r3 = *puVar3;
              uVar19 = uVar7 - 4;
              puVar2 = puVar2 + -1;
              *puVar2 = uVar20 | in_r3 >> 0x10;
              bVar21 = 3 < (int)uVar7;
              uVar7 = uVar19;
            } while (uVar19 != 0 && bVar21);
          }
          puVar3 = (uint *)((int)puVar3 + 2);
        }
        else if (uVar19 < 2) {
          uVar8 = uVar7 - 0x1c;
          if (0x1b < (int)uVar7) {
            HintPreloadData(puVar3 + -1);
            uVar8 = uVar7 - 0x7c;
            HintPreloadData(puVar3 + -8);
            uVar19 = uVar8;
            if ((int)(uVar7 - 0x1c) < 0x60) goto LAB_c052dde2;
            HintPreloadData(puVar3 + -0x10);
            HintPreloadData(puVar3 + -0x18);
            do {
              HintPreloadData(puVar3 + -0x20);
              uVar19 = uVar8;
LAB_c052dde2:
              while( true ) {
                uVar15 = puVar3[-1];
                uVar14 = puVar3[-2];
                uVar13 = puVar3[-3];
                uVar12 = puVar3[-4];
                uVar16 = in_r3 << 0x18;
                uVar8 = uVar19 - 0x20;
                uVar11 = puVar3[-5];
                uVar20 = puVar3[-6];
                uVar7 = puVar3[-7];
                in_r3 = puVar3[-8];
                puVar3 = puVar3 + -8;
                unaff_r4 = uVar7 << 0x18 | in_r3 >> 8;
                puVar2[-1] = uVar16 | uVar15 >> 8;
                puVar2[-2] = uVar15 << 0x18 | uVar14 >> 8;
                puVar2[-3] = uVar14 << 0x18 | uVar13 >> 8;
                puVar2[-4] = uVar13 << 0x18 | uVar12 >> 8;
                puVar2[-5] = uVar12 << 0x18 | uVar11 >> 8;
                puVar2[-6] = uVar11 << 0x18 | uVar20 >> 8;
                puVar2[-7] = uVar20 << 0x18 | uVar7 >> 8;
                puVar2[-8] = unaff_r4;
                puVar2 = puVar2 + -8;
                if (0x1f < (int)uVar19) break;
                uVar19 = uVar8;
                if ((int)uVar8 < -0x60) goto LAB_c052de3c;
              }
            } while( true );
          }
LAB_c052de3c:
          uVar19 = 0;
          uVar7 = uVar8 & 0x1c;
          if ((uVar8 & 0x1c) != 0) {
            do {
              uVar20 = in_r3 << 0x18;
              puVar3 = puVar3 + -1;
              in_r3 = *puVar3;
              uVar19 = uVar7 - 4;
              puVar2 = puVar2 + -1;
              *puVar2 = uVar20 | in_r3 >> 8;
              bVar21 = 3 < (int)uVar7;
              uVar7 = uVar19;
            } while (uVar19 != 0 && bVar21);
          }
          puVar3 = (uint *)((int)puVar3 + 1);
        }
        else {
          uVar8 = uVar7 - 0x1c;
          if (0x1b < (int)uVar7) {
            HintPreloadData(puVar3 + -1);
            uVar8 = uVar7 - 0x7c;
            HintPreloadData(puVar3 + -8);
            uVar19 = uVar8;
            if ((int)(uVar7 - 0x1c) < 0x60) goto LAB_c052dcaa;
            HintPreloadData(puVar3 + -0x10);
            HintPreloadData(puVar3 + -0x18);
            do {
              HintPreloadData(puVar3 + -0x20);
              uVar19 = uVar8;
LAB_c052dcaa:
              while( true ) {
                uVar15 = puVar3[-1];
                uVar14 = puVar3[-2];
                uVar13 = puVar3[-3];
                uVar12 = puVar3[-4];
                uVar16 = in_r3 << 8;
                uVar8 = uVar19 - 0x20;
                uVar11 = puVar3[-5];
                uVar20 = puVar3[-6];
                uVar7 = puVar3[-7];
                in_r3 = puVar3[-8];
                puVar3 = puVar3 + -8;
                unaff_r4 = uVar7 << 8 | in_r3 >> 0x18;
                puVar2[-1] = uVar16 | uVar15 >> 0x18;
                puVar2[-2] = uVar15 << 8 | uVar14 >> 0x18;
                puVar2[-3] = uVar14 << 8 | uVar13 >> 0x18;
                puVar2[-4] = uVar13 << 8 | uVar12 >> 0x18;
                puVar2[-5] = uVar12 << 8 | uVar11 >> 0x18;
                puVar2[-6] = uVar11 << 8 | uVar20 >> 0x18;
                puVar2[-7] = uVar20 << 8 | uVar7 >> 0x18;
                puVar2[-8] = unaff_r4;
                puVar2 = puVar2 + -8;
                if (0x1f < (int)uVar19) break;
                uVar19 = uVar8;
                if ((int)uVar8 < -0x60) goto LAB_c052dd04;
              }
            } while( true );
          }
LAB_c052dd04:
          uVar19 = 0;
          uVar7 = uVar8 & 0x1c;
          if ((uVar8 & 0x1c) != 0) {
            do {
              uVar20 = in_r3 << 8;
              puVar3 = puVar3 + -1;
              in_r3 = *puVar3;
              uVar19 = uVar7 - 4;
              puVar2 = puVar2 + -1;
              *puVar2 = uVar20 | in_r3 >> 0x18;
              bVar21 = 3 < (int)uVar7;
              uVar7 = uVar19;
            } while (uVar19 != 0 && bVar21);
          }
          puVar3 = (uint *)((int)puVar3 + 3);
        }
      }
    }
LAB_c052dc24:
    bVar17 = (byte)uVar19;
    bVar10 = (byte)unaff_r4;
    bVar9 = (byte)in_r3;
    bVar21 = (uVar8 & 2) != 0;
    bVar22 = (uVar8 & 1) != 0;
    if (bVar22) {
      puVar3 = (uint *)((int)puVar3 + -1);
      bVar9 = *(byte *)puVar3;
    }
    if (bVar21) {
      bVar10 = *(byte *)((int)puVar3 + -1);
      bVar17 = *(byte *)((int)puVar3 + -2);
    }
    if (bVar22) {
      puVar2 = (uint *)((int)puVar2 + -1);
      *(byte *)puVar2 = bVar9;
    }
    if (bVar21) {
      *(byte *)((int)puVar2 + -1) = bVar10;
      *(byte *)((int)puVar2 + -2) = bVar17;
    }
    return __dest;
  }
  uVar7 = __n - 4;
  puVar2 = __dest;
  uVar8 = uVar7;
  if (3 < (int)__n) {
    HintPreloadData(__src);
    if (((uint)__dest & 3) != 0) {
      uVar19 = 4 - ((uint)__dest & 3);
      pbVar4 = __src;
      if (2 < (int)uVar19) {
        pbVar4 = (byte *)((int)__src + 1);
        in_r3 = (uint)*(byte *)__src;
      }
      pbVar5 = pbVar4;
      if (1 < (int)uVar19) {
        pbVar5 = pbVar4 + 1;
        unaff_r4 = (uint)*pbVar4;
      }
      __src = pbVar5 + 1;
      bVar9 = *pbVar5;
      pbVar4 = __dest;
      if (2 < (int)uVar19) {
        pbVar4 = (byte *)((int)__dest + 1);
        *(char *)__dest = (char)in_r3;
      }
      pbVar5 = pbVar4;
      if (1 < (int)uVar19) {
        pbVar5 = pbVar4 + 1;
        *pbVar4 = (byte)unaff_r4;
      }
      uVar8 = uVar7 - uVar19;
      puVar2 = (uint *)(pbVar5 + 1);
      *pbVar5 = bVar9;
      bVar21 = (int)uVar7 < (int)uVar19;
      uVar7 = uVar8;
      if (bVar21) goto LAB_c052d938;
    }
    uVar19 = (uint)__src & 3;
    if (uVar19 == 0) {
      uVar8 = uVar7 - 0x1c;
      if (0x1b < (int)uVar7) {
        HintPreloadData(__src);
        uVar8 = uVar7 - 0x7c;
        HintPreloadData((uint *)((int)__src + 0x1c));
        uVar19 = uVar8;
        if ((int)(uVar7 - 0x1c) < 0x60) goto LAB_c052d8d0;
        HintPreloadData((uint *)((int)__src + 0x3c));
        HintPreloadData((uint *)((int)__src + 0x5c));
        do {
          HintPreloadData((uint *)((int)__src + 0x7c));
          uVar19 = uVar8;
LAB_c052d8d0:
          while( true ) {
            in_r3 = *(uint *)__src;
            unaff_r4 = *(uint *)((int)__src + 4);
            unaff_r5 = *(uint *)((int)__src + 8);
            unaff_r6 = *(uint *)((int)__src + 0xc);
            unaff_r7 = *(uint *)((int)__src + 0x10);
            unaff_r8 = *(uint *)((int)__src + 0x14);
            uVar7 = *(uint *)((int)__src + 0x18);
            uVar20 = *(uint *)((int)__src + 0x1c);
            __src = (void *)((int)__src + 0x20);
            uVar8 = uVar19 - 0x20;
            *puVar2 = in_r3;
            puVar2[1] = unaff_r4;
            puVar2[2] = unaff_r5;
            puVar2[3] = unaff_r6;
            puVar2[4] = unaff_r7;
            puVar2[5] = unaff_r8;
            puVar2[6] = uVar7;
            puVar2[7] = uVar20;
            puVar2 = puVar2 + 8;
            if (0x1f < (int)uVar19) break;
            uVar19 = uVar8;
            if ((int)uVar8 < -0x60) goto LAB_c052d8e2;
          }
        } while( true );
      }
LAB_c052d8e2:
      uVar7 = uVar8 & 0x1c;
      uVar19 = 0x20 - uVar7;
      puVar3 = __src;
      puVar1 = __src;
      switch(uVar7) {
      case 0x1c:
        puVar1 = (uint *)((int)__src + 4);
        in_r3 = *(uint *)__src;
      case 0x18:
        puVar3 = puVar1 + 1;
        unaff_r4 = *puVar1;
      case 0x14:
        __src = puVar3 + 1;
        unaff_r5 = *puVar3;
      case 0x10:
        puVar3 = (uint *)((int)__src + 4);
        unaff_r6 = *(uint *)__src;
      case 0xc:
        __src = puVar3 + 1;
        unaff_r7 = *puVar3;
      case 8:
        puVar3 = (uint *)((int)__src + 4);
        unaff_r8 = *(uint *)__src;
      case 4:
        __src = puVar3 + 1;
        uVar20 = *puVar3;
        puVar3 = puVar2;
        puVar1 = puVar2;
        switch(uVar7) {
        case 0x1c:
          puVar1 = puVar2 + 1;
          *puVar2 = in_r3;
        case 0x18:
          puVar3 = puVar1 + 1;
          *puVar1 = unaff_r4;
        case 0x14:
          puVar2 = puVar3 + 1;
          *puVar3 = unaff_r5;
        case 0x10:
          puVar3 = puVar2 + 1;
          *puVar2 = unaff_r6;
        case 0xc:
          puVar2 = puVar3 + 1;
          *puVar3 = unaff_r7;
        case 8:
          puVar3 = puVar2 + 1;
          *puVar2 = unaff_r8;
        case 4:
          puVar2 = puVar3 + 1;
          *puVar3 = uVar20;
        }
      default:
      }
    }
    else {
      puVar3 = (uint *)((uint)__src & 0xfffffffc);
      puVar1 = puVar3 + 1;
      uVar20 = *puVar3;
      if (uVar19 == 2) {
        uVar8 = uVar7 - 0x1c;
        if (0x1b < (int)uVar7) {
          HintPreloadData(puVar1);
          uVar8 = uVar7 - 0x7c;
          HintPreloadData(puVar3 + 8);
          uVar19 = uVar8;
          if ((int)(uVar7 - 0x1c) < 0x60) goto LAB_c052da5e;
          HintPreloadData(puVar3 + 0x10);
          HintPreloadData(puVar3 + 0x18);
          do {
            HintPreloadData(puVar1 + 0x1f);
            uVar19 = uVar8;
LAB_c052da5e:
            while( true ) {
              uVar11 = *puVar1;
              uVar12 = puVar1[1];
              uVar13 = puVar1[2];
              uVar14 = puVar1[3];
              uVar7 = uVar20 >> 0x10;
              uVar8 = uVar19 - 0x20;
              uVar15 = puVar1[4];
              uVar16 = puVar1[5];
              uVar18 = puVar1[6];
              uVar20 = puVar1[7];
              puVar1 = puVar1 + 8;
              in_r3 = uVar7 | uVar11 << 0x10;
              unaff_r4 = uVar11 >> 0x10 | uVar12 << 0x10;
              *puVar2 = in_r3;
              puVar2[1] = unaff_r4;
              puVar2[2] = uVar12 >> 0x10 | uVar13 << 0x10;
              puVar2[3] = uVar13 >> 0x10 | uVar14 << 0x10;
              puVar2[4] = uVar14 >> 0x10 | uVar15 << 0x10;
              puVar2[5] = uVar15 >> 0x10 | uVar16 << 0x10;
              puVar2[6] = uVar16 >> 0x10 | uVar18 << 0x10;
              puVar2[7] = uVar18 >> 0x10 | uVar20 << 0x10;
              puVar2 = puVar2 + 8;
              if (0x1f < (int)uVar19) break;
              uVar19 = uVar8;
              if ((int)uVar8 < -0x60) goto LAB_c052dab6;
            }
          } while( true );
        }
LAB_c052dab6:
        uVar19 = 0;
        puVar3 = puVar2;
        puVar6 = puVar1;
        uVar7 = uVar8 & 0x1c;
        if ((uVar8 & 0x1c) != 0) {
          do {
            uVar11 = uVar20 >> 0x10;
            puVar1 = puVar6 + 1;
            uVar20 = *puVar6;
            uVar19 = uVar7 - 4;
            in_r3 = uVar11 | uVar20 << 0x10;
            puVar2 = puVar3 + 1;
            *puVar3 = in_r3;
            bVar21 = 3 < (int)uVar7;
            puVar3 = puVar2;
            puVar6 = puVar1;
            uVar7 = uVar19;
          } while (uVar19 != 0 && bVar21);
        }
        __src = (void *)((int)puVar1 + -2);
      }
      else if (uVar19 < 3) {
        uVar8 = uVar7 - 0x1c;
        if (0x1b < (int)uVar7) {
          HintPreloadData(puVar1);
          uVar8 = uVar7 - 0x7c;
          HintPreloadData(puVar3 + 8);
          uVar19 = uVar8;
          if ((int)(uVar7 - 0x1c) < 0x60) goto LAB_c052d9c4;
          HintPreloadData(puVar3 + 0x10);
          HintPreloadData(puVar3 + 0x18);
          do {
            HintPreloadData(puVar1 + 0x1f);
            uVar19 = uVar8;
LAB_c052d9c4:
            while( true ) {
              uVar11 = *puVar1;
              uVar12 = puVar1[1];
              uVar13 = puVar1[2];
              uVar14 = puVar1[3];
              uVar7 = uVar20 >> 8;
              uVar8 = uVar19 - 0x20;
              uVar15 = puVar1[4];
              uVar16 = puVar1[5];
              uVar18 = puVar1[6];
              uVar20 = puVar1[7];
              puVar1 = puVar1 + 8;
              in_r3 = uVar7 | uVar11 << 0x18;
              unaff_r4 = uVar11 >> 8 | uVar12 << 0x18;
              *puVar2 = in_r3;
              puVar2[1] = unaff_r4;
              puVar2[2] = uVar12 >> 8 | uVar13 << 0x18;
              puVar2[3] = uVar13 >> 8 | uVar14 << 0x18;
              puVar2[4] = uVar14 >> 8 | uVar15 << 0x18;
              puVar2[5] = uVar15 >> 8 | uVar16 << 0x18;
              puVar2[6] = uVar16 >> 8 | uVar18 << 0x18;
              puVar2[7] = uVar18 >> 8 | uVar20 << 0x18;
              puVar2 = puVar2 + 8;
              if (0x1f < (int)uVar19) break;
              uVar19 = uVar8;
              if ((int)uVar8 < -0x60) goto LAB_c052da1c;
            }
          } while( true );
        }
LAB_c052da1c:
        uVar19 = 0;
        puVar3 = puVar2;
        puVar6 = puVar1;
        uVar7 = uVar8 & 0x1c;
        if ((uVar8 & 0x1c) != 0) {
          do {
            uVar11 = uVar20 >> 8;
            puVar1 = puVar6 + 1;
            uVar20 = *puVar6;
            uVar19 = uVar7 - 4;
            in_r3 = uVar11 | uVar20 << 0x18;
            puVar2 = puVar3 + 1;
            *puVar3 = in_r3;
            bVar21 = 3 < (int)uVar7;
            puVar3 = puVar2;
            puVar6 = puVar1;
            uVar7 = uVar19;
          } while (uVar19 != 0 && bVar21);
        }
        __src = (void *)((int)puVar1 + -3);
      }
      else {
        uVar8 = uVar7 - 0x1c;
        if (0x1b < (int)uVar7) {
          HintPreloadData(puVar1);
          uVar8 = uVar7 - 0x7c;
          HintPreloadData(puVar3 + 8);
          uVar19 = uVar8;
          if ((int)(uVar7 - 0x1c) < 0x60) goto LAB_c052daf8;
          HintPreloadData(puVar3 + 0x10);
          HintPreloadData(puVar3 + 0x18);
          do {
            HintPreloadData(puVar1 + 0x1f);
            uVar19 = uVar8;
LAB_c052daf8:
            while( true ) {
              uVar11 = *puVar1;
              uVar12 = puVar1[1];
              uVar13 = puVar1[2];
              uVar14 = puVar1[3];
              uVar7 = uVar20 >> 0x18;
              uVar8 = uVar19 - 0x20;
              uVar15 = puVar1[4];
              uVar16 = puVar1[5];
              uVar18 = puVar1[6];
              uVar20 = puVar1[7];
              puVar1 = puVar1 + 8;
              in_r3 = uVar7 | uVar11 << 8;
              unaff_r4 = uVar11 >> 0x18 | uVar12 << 8;
              *puVar2 = in_r3;
              puVar2[1] = unaff_r4;
              puVar2[2] = uVar12 >> 0x18 | uVar13 << 8;
              puVar2[3] = uVar13 >> 0x18 | uVar14 << 8;
              puVar2[4] = uVar14 >> 0x18 | uVar15 << 8;
              puVar2[5] = uVar15 >> 0x18 | uVar16 << 8;
              puVar2[6] = uVar16 >> 0x18 | uVar18 << 8;
              puVar2[7] = uVar18 >> 0x18 | uVar20 << 8;
              puVar2 = puVar2 + 8;
              if (0x1f < (int)uVar19) break;
              uVar19 = uVar8;
              if ((int)uVar8 < -0x60) goto LAB_c052db50;
            }
          } while( true );
        }
LAB_c052db50:
        uVar19 = 0;
        puVar3 = puVar2;
        puVar6 = puVar1;
        uVar7 = uVar8 & 0x1c;
        if ((uVar8 & 0x1c) != 0) {
          do {
            uVar11 = uVar20 >> 0x18;
            puVar1 = puVar6 + 1;
            uVar20 = *puVar6;
            uVar19 = uVar7 - 4;
            in_r3 = uVar11 | uVar20 << 8;
            puVar2 = puVar3 + 1;
            *puVar3 = in_r3;
            bVar21 = 3 < (int)uVar7;
            puVar3 = puVar2;
            puVar6 = puVar1;
            uVar7 = uVar19;
          } while (uVar19 != 0 && bVar21);
        }
        __src = (void *)((int)puVar1 + -1);
      }
    }
  }
LAB_c052d938:
  bVar17 = (byte)uVar19;
  bVar10 = (byte)unaff_r4;
  bVar9 = (byte)in_r3;
  bVar21 = (uVar8 & 2) != 0;
  bVar22 = (uVar8 & 1) != 0;
  puVar3 = __src;
  if (bVar22) {
    puVar3 = (uint *)((int)__src + 1);
    bVar9 = (byte)*(uint *)__src;
  }
  if (bVar21) {
    bVar10 = (byte)*puVar3;
    bVar17 = *(byte *)((int)puVar3 + 1);
  }
  puVar3 = puVar2;
  if (bVar22) {
    puVar3 = (uint *)((int)puVar2 + 1);
    *(byte *)puVar2 = bVar9;
  }
  if (bVar21) {
    *(byte *)puVar3 = bVar10;
    *(byte *)((int)puVar3 + 1) = bVar17;
  }
  return __dest;
}
