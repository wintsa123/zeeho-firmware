// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00340694，操作全局量 DAT_00572758、DAT_00a4a310，根据条件分支处理，包含循环遍历。
// 名称：FUN_00372430
// 地址：0x372430
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00372430(int param_1,int *param_2,undefined4 *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined2 *puVar12;
  uint *puVar13;
  uint uVar14;
  bool bVar15;
  int local_5c;
  int local_44;
  int local_38;
  char local_2f [3];
  short asStack_2c [4];

  iVar8 = *(int *)(param_4 + 0x1c);
  if (((0xc < iVar8) && (puVar13 = *(uint **)(param_4 + 0x18), iVar8 < 0x10000000)) &&
     ((uint)(iVar8 * 8) < 0x7ffffff8 && puVar13 != (uint *)0x0)) {
    uVar2 = iVar8 * 8 + 8;
    uVar14 = *puVar13 << 0x18 | (*puVar13 >> 8 & 0xff) << 0x10 |
             (*(uint *)((int)puVar13 + 2) << 0x18 |
             (*(uint *)((int)puVar13 + 2) >> 8 & 0xff) << 0x10) >> 0x10;
    if (uVar14 == 0xffffffff) {
      uVar11 = 0x68;
      iVar4 = 0xc;
      uVar14 = puVar13[2] << 0x18 | (puVar13[2] >> 8 & 0xff) << 0x10 |
               (*(uint *)((int)puVar13 + 10) << 0x18 |
               (*(uint *)((int)puVar13 + 10) >> 8 & 0xff) << 0x10) >> 0x10;
    }
    else {
      uVar11 = 0x28;
      iVar4 = 4;
    }
    if (uVar14 <= (uint)(iVar8 * 2)) {
      uVar5 = *(uint *)((int)puVar13 + iVar4);
      uVar6 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
              uVar5 >> 0x18;
      uVar5 = (int)uVar6 >> 0x18;
      if ((int)uVar6 < 0) {
        *(undefined4 *)(param_1 + 0x1a0) = 2;
        uVar6 = uVar11 + 0x10;
        if (uVar2 <= uVar11 + 0x10) {
          uVar6 = uVar2;
        }
        *(undefined8 *)(param_1 + 0x1c0) = 3;
        uVar9 = uVar6 + 8;
        if (uVar2 <= uVar6 + 8) {
          uVar9 = uVar2;
        }
        iVar8 = *(int *)((int)puVar13 + (uVar9 >> 3));
        uVar5 = ~uVar5;
        uVar11 = *(uint *)((int)puVar13 + (uVar11 >> 3));
        asStack_2c[1] = (ushort)((uint)(iVar8 << 0x18) >> 0x10) | (ushort)((uint)iVar8 >> 8) & 0xff;
        uVar1 = uVar9 + 0x10;
        if (uVar2 <= uVar9 + 0x10) {
          uVar1 = uVar2;
        }
        uVar11 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                 uVar11 >> 0x18;
        local_38 = 2;
        local_5c = 4;
        local_2f[0] = (char)*(undefined4 *)((int)puVar13 + (uVar6 >> 3));
      }
      else {
        *(undefined4 *)(param_1 + 0x1a0) = 1;
        local_38 = 1;
        *(undefined8 *)(param_1 + 0x1c0) = 4;
        uVar1 = uVar11 + 0x10;
        if (uVar2 <= uVar11 + 0x10) {
          uVar1 = uVar2;
        }
        uVar11 = *(uint *)((int)puVar13 + (uVar11 >> 3));
        local_5c = 2;
        uVar11 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                 uVar11 >> 0x18;
      }
      uVar11 = (int)uVar11 >> 0x10;
      param_2[0x13] = uVar14;
      iVar8 = FUN_00340694(param_1,param_2,0);
      if (iVar8 < 0) {
        return iVar8;
      }
      iVar8 = *param_2;
      local_44 = 0;
      while( true ) {
        puVar12 = (undefined2 *)(iVar8 + local_44 * 2);
        if (uVar14 != 0) {
          uVar6 = 0;
          do {
            uVar9 = uVar1 & 7;
            if (0x57 < (int)uVar5) {
              uVar5 = 0x58;
            }
            uVar5 = uVar5 & ~((int)uVar5 >> 0x1f);
            uVar7 = *(uint *)((int)puVar13 + (uVar1 >> 3));
            uVar3 = (uint)(byte)(&DAT_00572758)[uVar5];
            uVar1 = uVar3 + uVar1;
            if (uVar2 <= uVar1) {
              uVar1 = uVar2;
            }
            uVar9 = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                     uVar7 >> 0x18) << uVar9) >> (0x20 - uVar3 & 0xff);
            uVar10 = 1 << (uVar3 - 1 & 0xff);
            uVar7 = 0;
            if ((uVar9 & uVar10) != 0) {
              uVar9 = uVar9 ^ uVar10;
              uVar7 = uVar10;
            }
            if (uVar9 == uVar10 - 1) {
              uVar11 = uVar1 + 0x10;
              uVar7 = uVar1 & 7;
              uVar10 = *(uint *)((int)puVar13 + (uVar1 >> 3));
              uVar1 = uVar11;
              if (uVar2 <= uVar11) {
                uVar1 = uVar2;
              }
              uVar11 = (int)((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                              (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18) << uVar7) >> 0x10;
            }
            else {
              uVar10 = uVar9 << (7 - uVar3 & 0xff) | uVar5 << 6;
              if (0x1698 < (int)uVar10) {
                uVar10 = 0x1699;
              }
              uVar10 = (uint)*(ushort *)(&DAT_00a4a310 + (uVar10 & ~((int)uVar10 >> 0x1f)) * 2);
              if (uVar9 != 0) {
                uVar10 = uVar10 + ((int)*(short *)(&DAT_003f3ed8 + uVar5 * 2) >> (uVar3 - 1 & 0xff))
                ;
              }
              if (uVar7 != 0) {
                uVar10 = -uVar10;
              }
              uVar11 = uVar11 + uVar10;
              uVar7 = uVar11 + 0x8000;
              bVar15 = (uVar7 & 0xffff0000) == 0;
              if (bVar15) {
                uVar11 = (uint)(short)uVar11;
              }
              else {
                uVar7 = 0x7fff;
              }
              if (!bVar15) {
                uVar11 = uVar7 ^ (int)uVar11 >> 0x1f;
              }
            }
            *puVar12 = (short)uVar11;
            uVar6 = uVar6 + 1;
            puVar12 = (undefined2 *)((int)puVar12 + local_5c);
            uVar5 = uVar5 + (int)(char)(&PTR_DAT_005bd368)[uVar3 - 2][uVar9];
          } while (uVar14 != uVar6);
        }
        iVar4 = local_44 + 1;
        if (iVar4 == local_38) break;
        uVar5 = (uint)local_2f[local_44];
        uVar11 = (uint)asStack_2c[iVar4];
        local_44 = iVar4;
      }
      *param_3 = 1;
      return *(int *)(param_4 + 0x1c);
    }
  }
  return -0x41444e49;
}
