// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da700e、FUN_ram_02d7f38e、FUN_ram_02da8e32、FUN_ram_02da8e4a、FUN_ram_02da8e3e，操作全局量 LAB_ram_02da9b34、LAB_ram_02da9b38，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02da8f18
// 地址：0x2da8f18
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02da8f18(int param_1)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint *puVar17;
  uint uVar18;
  uint local_38;
  uint local_34;

  iVar15 = *(int *)(param_1 + 0x10);
  iVar16 = *(int *)(*(int *)(iVar15 + 0x2d348) + 0x80);
  if (*(int *)(iVar15 + 0x2d374) == 0) {
    puVar17 = (uint *)(iVar15 + 0x2fc2c);
    uVar3 = *puVar17;
    uVar6 = *(int *)(iVar15 + 0x2fc20) << 10 | 0x40000000;
    *(undefined4 *)(uVar6 + uVar3) = 0x6680018;
    puVar9 = *(uint **)(iVar15 + 0x2d814);
    uVar3 = uVar3 + 4 & 0xfffff;
    uVar4 = puVar9[0x17];
    *(uint *)(uVar3 + uVar6) = (uVar4 & 0xffff) + 0x6c40000;
    uVar8 = puVar9[1];
    uVar3 = uVar3 + 4 & 0xfffff;
    *puVar17 = uVar3;
    iVar13 = 0x6800000;
    if (uVar8 != 1) {
      iVar13 = *(byte *)((int)puVar9 + 0x31a) + 0x6800000;
    }
    *(int *)(uVar3 + uVar6) = iVar13;
    *puVar17 = uVar3 + 4 & 0xfffff;
    puVar17 = (uint *)(iVar15 + 0x2fc2c);
    uVar14 = *puVar9;
    uVar3 = *puVar17;
    *(uint *)(uVar6 + uVar3) = (uVar14 & 0xffff) + 0x6610000;
    uVar18 = puVar9[3];
    uVar3 = uVar3 + 4 & 0xfffff;
    uVar10 = uVar3 + 4 & 0xfffff;
    *(uint *)(uVar3 + uVar6) = (uVar18 - 1 < 3) + 0x6c00000;
    *puVar17 = uVar10;
    uVar3 = uVar10 + 4 & 0xfffff;
    *(uint *)(uVar10 + uVar6) = *(byte *)((int)puVar9 + 0x367) + 0x6c10000;
    uVar10 = uVar3 + 4 & 0xfffff;
    *(uint *)(uVar3 + uVar6) = (uVar18 - 2 < 2) + 0x6c50000;
    *puVar17 = uVar10;
    if (uVar4 == 3) {
      iVar13 = 0x6810000;
    }
    else {
      iVar13 = ((((int)(*(byte *)(puVar9[0x12] + 2) - 8) >> 3) << 2 |
                 ((int)(*(byte *)(puVar9[0x11] + 2) - 8) >> 3) << 1 |
                (int)(*(byte *)((int)puVar9 + 0x3b) - 8) >> 3) & 0xffffU) + 0x6810000;
    }
    *(int *)(uVar6 + uVar10) = iVar13;
    *puVar17 = uVar10 + 4 & 0xfffff;
    if (*(int *)(iVar15 + 0x2d3b0) == 1) {
      if (uVar14 == 0) {
        *(undefined4 *)(iVar15 + 0x2d3c8) = 0;
        *(undefined4 *)(iVar15 + 0x2d3cc) = 0;
        *(undefined4 *)(iVar15 + 0x2d3c0) = 0;
LAB_ram_02da9b34:
        *(uint *)(iVar15 + 0x2d3c4) = uVar14;
LAB_ram_02da9b38:
        if (uVar8 == 2) {
          *(uint *)(iVar15 + 0x2d3b8) = ((byte)puVar9[5] & 1) << 0x19 | 0x4000000;
        }
        else {
          *(undefined4 *)(iVar15 + 0x2d3b8) = 0;
        }
        uVar3 = 0;
LAB_ram_02da9ca0:
        *(uint *)(iVar15 + 0x2d3bc) = uVar3;
        iVar13 = *(int *)(iVar15 + 0x2fc2c);
        uVar4 = *(int *)(iVar15 + 0x2fc20) << 10 | 0x40000000;
        *(undefined4 *)(uVar4 + iVar13) = 0x16c20000;
        uVar6 = iVar13 + 4U & 0xfffff;
        uVar8 = uVar6 + 4 & 0xfffff;
        *(undefined4 *)(uVar6 + uVar4) = *(undefined4 *)(iVar15 + 0x2d3b8);
        uVar6 = uVar8 + 4 & 0xfffff;
        *(undefined4 *)(uVar8 + uVar4) = 0x16c30000;
        *(uint *)(uVar6 + uVar4) = uVar3;
LAB_ram_02da9f3c:
        uVar3 = uVar6 + 4 & 0xfffff;
        *(undefined4 *)(uVar3 + uVar4) = 0x16d60000;
        uVar3 = uVar3 + 4 & 0xfffff;
        uVar6 = uVar3 + 4 & 0xfffff;
        *(undefined4 *)(uVar3 + uVar4) = *(undefined4 *)(iVar15 + 0x2d3c0);
        *(undefined4 *)(uVar6 + uVar4) = 0x16d70000;
        uVar3 = uVar6 + 4 & 0xfffff;
        uVar6 = uVar3 + 4 & 0xfffff;
        *(undefined4 *)(uVar3 + uVar4) = *(undefined4 *)(iVar15 + 0x2d3c4);
        *(undefined4 *)(uVar6 + uVar4) = 0x16d80000;
        uVar3 = uVar6 + 4 & 0xfffff;
        uVar6 = uVar3 + 4 & 0xfffff;
        *(undefined4 *)(uVar3 + uVar4) = *(undefined4 *)(iVar15 + 0x2d3c8);
        *(undefined4 *)(uVar6 + uVar4) = 0x16d90000;
        uVar3 = uVar6 + 4 & 0xfffff;
        *(undefined4 *)(uVar4 + uVar3) = *(undefined4 *)(iVar15 + 0x2d3cc);
        *(uint *)(iVar15 + 0x2fc2c) = uVar3 + 4 & 0xfffff;
      }
      else {
LAB_ram_02da90cc:
        if (uVar14 == 1) {
          if ((*(int *)(puVar9[0x11] + 0x50) == 2) || (*(char *)((int)puVar9 + 0x15) == '\x01')) {
            *(undefined4 *)(iVar15 + 0x2d3c8) = *(undefined4 *)(iVar15 + 0x2d3c0);
            *(undefined4 *)(iVar15 + 0x2d3cc) = *(undefined4 *)(iVar15 + 0x2d3c4);
            *(undefined4 *)(iVar15 + 0x2d3c0) = *(undefined4 *)(iVar15 + 0x2d3b8);
            *(undefined4 *)(iVar15 + 0x2d3c4) = *(undefined4 *)(iVar15 + 0x2d3bc);
          }
          else {
            *(undefined4 *)(iVar15 + 0x2d3c8) = *(undefined4 *)(iVar15 + 0x2d3c0);
            *(undefined4 *)(iVar15 + 0x2d3cc) = *(undefined4 *)(iVar15 + 0x2d3c4);
            *(undefined4 *)(iVar15 + 0x2d3c0) = 0;
            *(undefined4 *)(iVar15 + 0x2d3c4) = 0;
          }
          local_38 = (uint)*(byte *)((int)puVar9 + 0x3fb);
          *(uint *)(iVar15 + 0x2d3d0) = local_38;
          local_34 = (uint)(byte)puVar9[0xff];
          *(uint *)(iVar15 + 0x2d3d4) = local_34;
          *(uint *)(iVar15 + 0x2d3d8) = (uint)*(byte *)((int)puVar9 + 0x3fa);
          FUN_ram_02da700e(param_1,&local_38,&local_34);
          uVar3 = local_38 & 0xff | *(int *)(iVar15 + 0x2d3d8) << 0x18 | (local_34 & 0xffff) << 8;
          *(uint *)(iVar15 + 0x2d3b8) = uVar3;
          iVar13 = *(int *)(iVar15 + 0x2d814);
          if (*(int *)(iVar13 + 4) == 2) {
            *(uint *)(iVar15 + 0x2d3b8) = uVar3 | (*(byte *)(iVar13 + 0x14) & 1) << 0x19 | 0x4000000
            ;
          }
          local_38 = (uint)*(byte *)(iVar13 + 0x3fe);
          *(uint *)(iVar15 + 0x2d3dc) = local_38;
          local_34 = (uint)*(byte *)(iVar13 + 0x3ff);
          *(uint *)(iVar15 + 0x2d3e0) = local_34;
          *(uint *)(iVar15 + 0x2d3e4) = (uint)*(byte *)(iVar13 + 0x3fd);
          FUN_ram_02da700e(param_1,&local_38,&local_34);
          uVar3 = local_38 & 0xff | *(int *)(iVar15 + 0x2d3e4) << 0x18 | (local_34 & 0xffff) << 8;
          goto LAB_ram_02da9ca0;
        }
        if (uVar14 - 2 < 2) {
          if (*(char *)((int)puVar9 + 0x15) == '\x01') {
            if (*(int *)(puVar9[0x12] + 0x50) == 2) {
              cVar1 = *(char *)(puVar9[0x12] + 0xc);
              if ((char)puVar9[5] == '\0') {
                if (cVar1 != '\0') goto LAB_ram_02da9cfa;
                uVar4 = *(int *)(iVar15 + 0x2fc20) << 10 | 0x40000000;
                uVar3 = *(int *)(iVar15 + 0x2fc2c) + 4U & 0xfffff;
                *(undefined4 *)(uVar4 + *(int *)(iVar15 + 0x2fc2c)) = 0x16c20000;
                uVar6 = uVar3 + 4 & 0xfffff;
                *(undefined4 *)(uVar3 + uVar4) = 0x4000000;
                *(undefined4 *)(uVar6 + uVar4) = 0x16d60000;
                uVar3 = uVar6 + 4 & 0xfffff;
                uVar6 = uVar3 + 4 & 0xfffff;
                *(uint *)(uVar3 + uVar4) = *(uint *)(iVar15 + 0x2d3b8) & 0x1c1ffff | 0x43e0000;
                uVar3 = uVar6 + 4 & 0xfffff;
                *(undefined4 *)(uVar6 + uVar4) = 0x16d70000;
                uVar6 = uVar3 + 4 & 0xfffff;
                *(undefined4 *)(uVar3 + uVar4) = 0;
                *(undefined4 *)(uVar6 + uVar4) = 0x16d80000;
                uVar3 = uVar6 + 4 & 0xfffff;
                puVar9 = (uint *)(uVar3 + uVar4);
                uVar6 = *(uint *)(iVar15 + 0x2d3c0) & 0x1c1ffff | 0x43e0000;
              }
              else {
                if (cVar1 == '\0') {
LAB_ram_02da9cfa:
                  *(code **)(iVar15 + 8) = FUN_ram_02da8c64;
                  uVar12 = *(undefined4 *)(param_1 + 0x1c);
                  goto LAB_ram_02da9ed8;
                }
                uVar4 = *(int *)(iVar15 + 0x2fc20) << 10 | 0x40000000;
                uVar3 = *(int *)(iVar15 + 0x2fc2c) + 4U & 0xfffff;
                *(undefined4 *)(uVar4 + *(int *)(iVar15 + 0x2fc2c)) = 0x16c30000;
                uVar6 = uVar3 + 4 & 0xfffff;
                *(undefined4 *)(uVar3 + uVar4) = 0;
                uVar3 = uVar6 + 4 & 0xfffff;
                *(undefined4 *)(uVar6 + uVar4) = 0x16d60000;
                uVar6 = uVar3 + 4 & 0xfffff;
                *(undefined4 *)(uVar3 + uVar4) = 0x4000000;
                *(undefined4 *)(uVar6 + uVar4) = 0x16d70000;
                uVar3 = uVar6 + 4 & 0xfffff;
                uVar6 = uVar3 + 4 & 0xfffff;
                *(undefined4 *)(uVar3 + uVar4) = *(undefined4 *)(iVar15 + 0x2d3bc);
                *(undefined4 *)(uVar6 + uVar4) = 0x16d80000;
                uVar3 = uVar6 + 4 & 0xfffff;
                puVar9 = (uint *)(uVar3 + uVar4);
                uVar6 = *(uint *)(iVar15 + 0x2d3c0) & 0x1ffffff | 0x4000000;
              }
              uVar3 = uVar3 + 4 & 0xfffff;
              *puVar9 = uVar6;
              *(undefined4 *)(uVar3 + uVar4) = 0x16d90000;
              uVar3 = uVar3 + 4 & 0xfffff;
              *(undefined4 *)(uVar4 + uVar3) = *(undefined4 *)(iVar15 + 0x2d3c4);
              *(uint *)(iVar15 + 0x2fc2c) = uVar3 + 4 & 0xfffff;
            }
            else {
              puVar17 = (uint *)(iVar15 + 0x2fc2c);
              if ((char)puVar9[5] == '\0') {
                uVar3 = *(int *)(iVar15 + 0x2fc20) << 10 | 0x40000000;
                uVar6 = *puVar17 + 4 & 0xfffff;
                *(undefined4 *)(uVar3 + *puVar17) = 0x16c30000;
                uVar4 = uVar6 + 4 & 0xfffff;
                *(undefined4 *)(uVar6 + uVar3) = 0;
                *(undefined4 *)(uVar4 + uVar3) = 0x16d60000;
                uVar6 = uVar4 + 4 & 0xfffff;
                uVar4 = uVar6 + 4 & 0xfffff;
                *(uint *)(uVar6 + uVar3) = *(uint *)(iVar15 + 0x2d3b8) & 0x1c1ffff | 0x43e0000;
                *(undefined4 *)(uVar4 + uVar3) = 0x16d70000;
                uVar6 = uVar4 + 4 & 0xfffff;
                *(undefined4 *)(uVar3 + uVar6) = *(undefined4 *)(iVar15 + 0x2d3bc);
                *puVar17 = uVar6 + 4 & 0xfffff;
              }
              else {
                uVar4 = *(int *)(iVar15 + 0x2fc20) << 10 | 0x40000000;
                uVar3 = *puVar17 + 4 & 0xfffff;
                *(undefined4 *)(uVar4 + *puVar17) = 0x16c20000;
                uVar6 = uVar3 + 4 & 0xfffff;
                *(undefined4 *)(uVar3 + uVar4) = 0;
                *(undefined4 *)(uVar6 + uVar4) = 0x16d60000;
                uVar3 = uVar6 + 4 & 0xfffff;
                uVar6 = uVar3 + 4 & 0xfffff;
                *(uint *)(uVar3 + uVar4) = *(uint *)(iVar15 + 0x2d3b8) & 0x1ffffff | 0x4000000;
                *(undefined4 *)(uVar6 + uVar4) = 0x16d70000;
                uVar3 = uVar6 + 4 & 0xfffff;
                *(undefined4 *)(uVar4 + uVar3) = *(undefined4 *)(iVar15 + 0x2d3bc);
                *puVar17 = uVar3 + 4 & 0xfffff;
              }
              *(code **)(iVar15 + 8) = FUN_ram_02da8c64;
              uVar12 = *(undefined4 *)(param_1 + 0x1c);
LAB_ram_02da9ed8:
              FUN_ram_02d7f38e(uVar12,2,0x6001);
            }
            goto LAB_ram_02da91d4;
          }
          iVar13 = *(int *)(iVar15 + 0x2fc2c);
          uVar4 = *(int *)(iVar15 + 0x2fc20) << 10 | 0x40000000;
          *(undefined4 *)(uVar4 + iVar13) = 0x16c20000;
          uVar3 = iVar13 + 4U & 0xfffff;
          uVar6 = uVar3 + 4 & 0xfffff;
          *(undefined4 *)(uVar3 + uVar4) = *(undefined4 *)(iVar15 + 0x2d3b8);
          *(undefined4 *)(uVar6 + uVar4) = 0x16c30000;
          uVar6 = uVar6 + 4 & 0xfffff;
          *(undefined4 *)(uVar6 + uVar4) = *(undefined4 *)(iVar15 + 0x2d3bc);
          goto LAB_ram_02da9f3c;
        }
        *(undefined4 *)(iVar15 + 0x2d3d8) = 0;
        *(undefined4 *)(iVar15 + 0x2d3e4) = 0;
      }
LAB_ram_02da91d4:
      *(undefined4 *)(iVar15 + 0x2d3b0) = 0;
      *(undefined4 *)(iVar15 + 0x2d3b4) = 0;
    }
    else if (*(int *)(iVar15 + 0x2d3b4) == 1) {
      if (uVar14 != 0) goto LAB_ram_02da90cc;
      if ((*(int *)(puVar9[0x11] + 0x50) != 2) && (*(char *)((int)puVar9 + 0x15) != '\x01')) {
        *(undefined4 *)(iVar15 + 0x2d3c8) = *(undefined4 *)(iVar15 + 0x2d3c0);
        *(undefined4 *)(iVar15 + 0x2d3cc) = *(undefined4 *)(iVar15 + 0x2d3c4);
        *(undefined4 *)(iVar15 + 0x2d3c0) = 0;
        goto LAB_ram_02da9b34;
      }
      *(undefined4 *)(iVar15 + 0x2d3c8) = *(undefined4 *)(iVar15 + 0x2d3c0);
      *(undefined4 *)(iVar15 + 0x2d3cc) = *(undefined4 *)(iVar15 + 0x2d3c4);
      *(undefined4 *)(iVar15 + 0x2d3c0) = *(undefined4 *)(iVar15 + 0x2d3b8);
      *(undefined4 *)(iVar15 + 0x2d3c4) = *(undefined4 *)(iVar15 + 0x2d3bc);
      goto LAB_ram_02da9b38;
    }
    iVar13 = *(int *)(iVar15 + 0x2fc2c);
    piVar5 = *(int **)(iVar15 + 0x2d814);
    uVar3 = *(int *)(iVar15 + 0x2fc20) << 10 | 0x40000000;
    iVar11 = piVar5[1];
    uVar12 = 0x6620000;
    if (iVar11 == 2) {
      uVar12 = 0x6620001;
    }
    *(undefined4 *)(uVar3 + iVar13) = uVar12;
    uVar6 = iVar13 + 4U & 0xfffff;
    *(uint *)(iVar15 + 0x2fc2c) = uVar6;
    uVar12 = 0x6630000;
    if ((char)piVar5[5] == '\0') {
      uVar12 = 0x6630001;
    }
    *(undefined4 *)(uVar6 + uVar3) = uVar12;
    uVar6 = uVar6 + 4 & 0xfffff;
    *(uint *)(iVar15 + 0x2fc2c) = uVar6;
    *(uint *)(uVar6 + uVar3) = *(byte *)((int)piVar5 + 0x15) + 0x6820000;
    iVar13 = piVar5[4];
    uVar6 = uVar6 + 4 & 0xfffff;
    if (iVar13 == 0) {
      iVar13 = 0x89;
    }
    else if (iVar13 == 1) {
      iVar13 = 0x9a;
    }
    else if (iVar13 == 2) {
      iVar13 = 0xac;
    }
    else {
      iVar13 = 0xbd;
    }
    *(int *)(uVar6 + uVar3) = iVar13 + 0x6830000;
    puVar9 = (uint *)(iVar15 + 0x2fc2c);
    uVar6 = uVar6 + 4 & 0xfffff;
    *puVar9 = uVar6;
    uVar4 = uVar6 + 4 & 0xfffff;
    *(uint *)(uVar6 + uVar3) =
         ((uint)*(byte *)(piVar5 + 0xfe) | (uint)*(byte *)((int)piVar5 + 0x3f9) << 1) + 0x6e10000;
    *puVar9 = uVar4;
    uVar6 = uVar4 + 4 & 0xfffff;
    *(uint *)(uVar4 + uVar3) =
         *(ushort *)(&DAT_ram_02e9e3f8 + (uint)*(byte *)(piVar5 + 0xe) * 4) + 0x6640000;
    *puVar9 = uVar6;
    *(uint *)(uVar6 + uVar3) =
         (byte)(&DAT_ram_02e9e3b2)[(uint)*(byte *)(piVar5 + 0xe) * 3] + 0x6840000;
    uVar6 = uVar6 + 4 & 0xfffff;
    *(uint *)(uVar6 + uVar3) = *(ushort *)(iVar15 + 0x2d9d4) + 0x6850000;
    uVar6 = uVar6 + 4 & 0xfffff;
    *(uint *)(uVar6 + uVar3) = *(ushort *)(iVar15 + 0x2d9d8) + 0x6860000;
    uVar6 = uVar6 + 4 & 0xfffff;
    uVar4 = uVar6 + 4 & 0xfffff;
    *(uint *)(uVar6 + uVar3) =
         ((uint)(*(int *)(piVar5[0x12] + 0x50) - 1U < 2) << 2 |
          (uint)(*(int *)(piVar5[0x11] + 0x50) - 1U < 2) << 1 | (uint)(iVar11 - 1U < 2)) + 0x6650000
    ;
    *puVar9 = uVar4;
    uVar6 = uVar4 + 4 & 0xfffff;
    *(uint *)(uVar4 + uVar3) = *(byte *)((int)piVar5 + 0x39) + 0x6660000;
    *puVar9 = uVar6;
    uVar4 = uVar6 + 4 & 0xfffff;
    *(uint *)(uVar6 + uVar3) = *(byte *)((int)piVar5 + 0x3a) + 0x6870000;
    *puVar9 = uVar4;
    uVar6 = uVar4 + 4 & 0xfffff;
    iVar13 = *piVar5;
    *(uint *)(uVar4 + uVar3) = *(byte *)(piVar5 + 200) + 0x6880000;
    *puVar9 = uVar6;
    if ((iVar13 == 0) || (iVar13 == 3)) {
      *(int *)(uVar6 + uVar3) =
           ((uint)((char)piVar5[0xea] == '\0') | (uint)*(byte *)(piVar5 + 0x106) << 1) + 0x6890000;
      *(uint *)(iVar15 + 0x2fc2c) = uVar6 + 4 & 0xfffff;
    }
    else {
      *(int *)(uVar6 + uVar3) = (uint)*(byte *)(piVar5 + 0x106) * 2 + 0x6890000;
      *puVar9 = uVar6 + 4 & 0xfffff;
    }
    uVar6 = 0;
    if (iVar13 != 2) {
      uVar6 = 3;
    }
    uVar4 = 0;
    if ((char)piVar5[0xf6] == '\0') {
      uVar4 = 8;
    }
    uVar8 = *(int *)(iVar15 + 0x2fc2c) + 4U & 0xfffff;
    *(uint *)(uVar3 + *(int *)(iVar15 + 0x2fc2c)) =
         ((uint)*(byte *)((int)piVar5 + 799) | (uint)*(byte *)(piVar5 + 0xc6) << 4 |
          (uVar6 & piVar5[0xdd]) << 1 | uVar4) + 0x6e20000;
    *(uint *)(iVar15 + 0x2fc2c) = uVar8;
    uVar12 = 0x68a0000;
    if ((char)piVar5[0xfc] == '\0') {
      uVar12 = 0x68a0001;
    }
    *(undefined4 *)(uVar8 + uVar3) = uVar12;
    uVar6 = uVar8 + 4 & 0xfffff;
    *(uint *)(iVar15 + 0x2fc2c) = uVar6;
    uVar12 = 0x68b0000;
    if ((char)piVar5[0xf0] == '\0') {
      uVar12 = 0x68b0001;
    }
    *(undefined4 *)(uVar6 + uVar3) = uVar12;
    uVar6 = uVar6 + 4 & 0xfffff;
    *(uint *)(iVar15 + 0x2fc2c) = uVar6;
    uVar12 = 0x6e30000;
    if ((char)piVar5[0xed] == '\0') {
      uVar12 = 0x6e30001;
    }
    *(undefined4 *)(uVar6 + uVar3) = uVar12;
    uVar6 = uVar6 + 4 & 0xfffff;
    *(uint *)(iVar15 + 0x2fc2c) = uVar6;
    uVar12 = 0x6e40000;
    if ((char)piVar5[0xf3] == '\0') {
      uVar12 = 0x6e40001;
    }
    *(undefined4 *)(uVar6 + uVar3) = uVar12;
    uVar6 = uVar6 + 4 & 0xfffff;
    *(uint *)(iVar15 + 0x2fc2c) = uVar6;
    uVar12 = 0x68c0000;
    if ((char)piVar5[0xf9] == '\0') {
      uVar12 = 0x68c0001;
    }
    uVar8 = piVar5[0xd8];
    *(undefined4 *)(uVar6 + uVar3) = uVar12;
    uVar6 = uVar6 + 4 & 0xfffff;
    *(uint *)(iVar15 + 0x2fc2c) = uVar6;
    uVar4 = 0;
    if (uVar8 - 10 < 2) {
      uVar10 = (uint)((char)piVar5[0xe8] != '\0');
      if (uVar8 == 10) {
        uVar4 = 2;
      }
    }
    else {
      uVar10 = 0;
    }
    if (uVar8 == 0) {
      uVar14 = 0;
    }
    else {
      uVar14 = 0x40;
    }
    uVar18 = uVar6 + 4 & 0xfffff;
    *(uint *)(uVar6 + uVar3) =
         ((piVar5[0xd3] + -2) * 0x80 & 0xffffU | (uint)*(byte *)((int)piVar5 + 0x351) << 8 |
         (uint)((uVar8 & 0xfffffffb) - 1 < 2) << 2 | (uint)(uVar8 - 1 < 3 || uVar8 == 7) << 4 |
         (uint)(uVar8 - 4 < 2 || (uVar8 & 0xfffffff7) == 1) << 5 |
         (uint)((uVar8 == 8 || uVar8 == 1) || uVar8 - 3 < 2) << 3 | uVar10 | uVar4 | uVar14) +
         0x68d0000;
    *(uint *)(iVar15 + 0x2fc2c) = uVar18;
    uVar6 = uVar18 + 4 & 0xfffff;
    *(uint *)(uVar18 + uVar3) = *(byte *)(piVar5 + 0xd4) + 0x6670000;
    *(uint *)(iVar15 + 0x2fc2c) = uVar6;
    iVar13 = piVar5[3];
    uVar4 = uVar6 + 4 & 0xfffff;
    *(uint *)(uVar6 + uVar3) = *(byte *)(piVar5 + 0xd9) + 0x68e0000;
    uVar12 = 0x68f0000;
    if (iVar13 == 3) {
      uVar12 = 0x68f0001;
    }
    *(undefined4 *)(uVar4 + uVar3) = uVar12;
    uVar6 = uVar4 + 4 & 0xfffff;
    *(uint *)(iVar15 + 0x2fc2c) = uVar6;
    uVar4 = uVar6 + 4 & 0xfffff;
    *(uint *)(uVar6 + uVar3) = *(byte *)(piVar5 + 0xd5) + 0x6900000;
    uVar6 = uVar4 + 4 & 0xfffff;
    *(uint *)(uVar4 + uVar3) = *(ushort *)(piVar5 + 0x100) + 0x6910000;
    uVar4 = uVar6 + 4 & 0xfffff;
    *(uint *)(uVar6 + uVar3) = *(ushort *)(piVar5 + 0x101) + 0x6e50000;
    uVar6 = uVar4 + 4 & 0xfffff;
    *(uint *)(uVar4 + uVar3) = *(ushort *)(piVar5 + 0x102) + 0x6920000;
    uVar4 = uVar6 + 4 & 0xfffff;
    *(uint *)(uVar6 + uVar3) = *(ushort *)(piVar5 + 0x103) + 0x6930000;
    uVar6 = uVar4 + 4 & 0xfffff;
    *(uint *)(uVar4 + uVar3) = *(ushort *)(piVar5 + 0x104) + 0x6940000;
    *(uint *)(iVar15 + 0x2fc2c) = uVar6;
    if ((*(byte *)((int)piVar5 + 0x352) == 0) && (8 < *(byte *)((int)piVar5 + 0x349))) {
      *(int *)(uVar6 + uVar3) = 0x6950003;
    }
    else {
      *(int *)(uVar6 + uVar3) = *(byte *)((int)piVar5 + 0x352) + 0x6950000;
    }
    *(uint *)(iVar15 + 0x2fc2c) = uVar6 + 4 & 0xfffff;
    puVar9 = (uint *)(iVar15 + 0x2fc2c);
    if ((*(byte *)((int)piVar5 + 0x353) == 0) && (8 < *(byte *)((int)piVar5 + 0x349))) {
      uVar6 = *puVar9;
      iVar13 = 0x6960003;
    }
    else {
      uVar6 = *puVar9;
      iVar13 = *(byte *)((int)piVar5 + 0x353) + 0x6960000;
    }
    *(int *)(uVar3 + uVar6) = iVar13;
    *puVar9 = uVar6 + 4 & 0xfffff;
    puVar9 = (uint *)(iVar15 + 0x2fc2c);
    uVar8 = *(int *)(iVar15 + 0x2fc20) << 10 | 0x40000000;
    uVar3 = *puVar9 + 4 & 0xfffff;
    *(uint *)(uVar8 + *puVar9) = *(byte *)(piVar5 + 0xda) + 0x6970000;
    iVar13 = piVar5[0x17];
    uVar6 = uVar3 + 4 & 0xfffff;
    *(uint *)(uVar3 + uVar8) = *(ushort *)(piVar5 + 0xdb) + 0x6980000;
    *puVar9 = uVar6;
    uVar3 = uVar6 + 4;
    uVar4 = piVar5[0xb];
    if (iVar13 == 3) {
      *(int *)(uVar6 + uVar8) = (piVar5[10] & 0xffffU) + 0x6690000;
      *(uint *)((uVar3 & 0xfffff) + uVar8) = (uVar4 >> (iVar11 == 2) & 0xffff) + 0x66a0000;
    }
    else {
      *(int *)(uVar6 + uVar8) = (piVar5[10] + 0xfU & 0xfff0) + 0x6690000;
      *(uint *)((uVar3 & 0xfffff) + uVar8) = (uVar4 + 0xf & 0xfff0) + 0x66a0000;
    }
    *puVar9 = (uVar3 & 0xfffff) + 4 & 0xfffff;
    iVar13 = *(int *)(iVar15 + 0x2fc2c);
    *(uint *)(uVar8 + iVar13) = *(ushort *)(piVar5 + 8) + 0x6990000;
    iVar11 = *(int *)(iVar15 + 0x2d39c);
    iVar16 = iVar16 + iVar11 * 4;
    uVar3 = iVar13 + 4U & 0xfffff;
    *(uint *)(iVar16 + 0xe8) = uVar3;
    uVar3 = uVar3 + 4 & 0xfffff;
    *(uint *)(iVar16 + 0xf0) = uVar3;
    uVar3 = uVar3 + 4 & 0xfffff;
    *(uint *)(iVar15 + 0x2fc2c) = uVar3;
    *(uint *)(iVar16 + 0xf8) = uVar3;
    bVar2 = *(byte *)(piVar5 + 5);
    uVar3 = uVar3 + 4 & 0xfffff;
    *(uint *)(iVar16 + 0x100) = uVar3;
    *(uint *)(iVar16 + 0xe0) = (uint)bVar2;
    uVar3 = uVar3 + 8 & 0xfffff;
    *(uint *)(iVar16 + 0x108) = uVar3;
    uVar3 = uVar3 + 4 & 0xfffff;
    *(uint *)(uVar3 + uVar8) = (*(uint *)(iVar15 + (iVar11 + 0xc01e) * 4) & 0xffff) + 0x66c0000;
    uVar3 = uVar3 + 4 & 0xfffff;
    *(uint *)(uVar8 + uVar3) = *(ushort *)(iVar15 + 0x2dbdc) + 0x6e00000;
    *(uint *)(iVar15 + 0x2fc2c) = uVar3 + 4 & 0xfffff;
  }
  else {
    *(undefined4 *)(iVar15 + 0x2d374) = 0;
    uVar3 = *(uint *)(iVar15 + 0x2fc2c);
    *(uint *)((*(int *)(iVar15 + 0x2fc20) << 10 | 0x40000000U) + uVar3) =
         *(ushort *)(*(int *)(iVar15 + 0x2d814) + 0x20) + 0x6990000;
    *(uint *)(iVar15 + 0x2fc2c) = uVar3 + 4 & 0xfffff;
  }
  if (*(char *)(iVar15 + 0x2d2d0) == '\0') {
    if ((*(byte *)(iVar15 + 0x2d340) >> 4 & 1) == 0) {
      uVar3 = FUN_ram_02da8e32();
      uVar6 = FUN_ram_02da8e4a();
      iVar16 = FUN_ram_02da8e3e();
      uVar4 = uVar6 & 3;
      if (uVar4 == 2) {
        uVar3 = uVar3 + 0x10;
        iVar16 = iVar16 + 2;
      }
      else if (uVar4 == 3) {
        uVar3 = uVar3 + 8;
        iVar16 = iVar16 + 3;
      }
      else if (uVar4 == 1) {
        uVar3 = uVar3 + 0x18;
        iVar16 = iVar16 + 1;
      }
      else {
        if (uVar6 == 0) {
          uVar6 = 0x3ffffc;
        }
        else if (uVar6 == 1) {
          uVar6 = 0x3ffffd;
        }
        else if (uVar6 == 2) {
          uVar6 = 0x3ffffe;
        }
        else if (uVar6 == 3) {
          uVar6 = 0x3fffff;
        }
        else {
          uVar6 = uVar6 - 4;
        }
        iVar16 = iVar16 + 4;
      }
      uVar4 = *(uint *)(iVar15 + 0x2fc2c);
      uVar10 = *(int *)(iVar15 + 0x2fc20) << 10 | 0x40000000;
      *(undefined4 *)(uVar10 + uVar4) = 0x26420001;
      uVar4 = uVar4 + 4 & 0xfffff;
      uVar8 = uVar4 + 4 & 0xfffff;
      *(uint *)(uVar4 + uVar10) = uVar3 | (uVar6 >> 2) << 6;
      _DAT_ram_9c000000 = 0;
      *(int *)(uVar10 + uVar8) = iVar16;
      *(uint *)(iVar15 + 0x2fc2c) = uVar8 + 4 & 0xfffff;
      goto LAB_ram_02da9aa4;
    }
    iVar16 = *(int *)(iVar15 + 0x2fc2c);
    uVar6 = *(int *)(iVar15 + 0x2fc20) << 10 | 0x40000000;
    *(undefined4 *)(uVar6 + iVar16) = 0x26420001;
    uVar3 = iVar16 + 4U & 0xfffff;
    *(undefined4 *)(uVar3 + uVar6) = _DAT_ram_9c00ef94;
    uVar3 = uVar3 + 4 & 0xfffff;
    puVar7 = (undefined4 *)(uVar6 + uVar3);
    uVar12 = _DAT_ram_9c00ef98;
  }
  else {
    iVar16 = *(int *)(iVar15 + 0x2fc2c);
    uVar6 = *(int *)(iVar15 + 0x2fc20) << 10 | 0x40000000;
    *(undefined4 *)(uVar6 + iVar16) = 0x26420001;
    uVar3 = iVar16 + 4U & 0xfffff;
    *(undefined4 *)(uVar3 + uVar6) = _DAT_ram_9c00d894;
    uVar3 = uVar3 + 4 & 0xfffff;
    puVar7 = (undefined4 *)(uVar6 + uVar3);
    uVar12 = _DAT_ram_9c00d898;
  }
  *puVar7 = uVar12;
  *(uint *)(iVar15 + 0x2fc2c) = uVar3 + 4 & 0xfffff;
LAB_ram_02da9aa4:
  iVar16 = *(int *)(iVar15 + 0x2fc2c);
  *(undefined4 *)((*(int *)(iVar15 + 0x2fc20) << 10 | 0x40000000U) + iVar16) = 0xf8000000;
  *(uint *)(iVar15 + 0x2fc2c) = iVar16 + 4U & 0xfffff;
  return;
}
