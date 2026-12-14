// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00049278、FUN_0002efc0，操作全局量 DAT_00071d60、LAB_0004966c，根据条件分支处理，包含循环遍历。
// 名称：FUN_000495ec
// 地址：0x495ec
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000495ec(uint *param_1,int param_2,undefined4 *param_3)

{
  bool bVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  ushort *puVar10;
  ushort *puVar11;
  uint uVar12;
  uint local_2c [2];

  piVar2 = (int *)param_1[1];
  uVar9 = *(uint *)(param_2 + 4);
  iVar6 = *piVar2;
  param_1[0x140] = uVar9;
  if (iVar6 == 0x10000) {
    uVar7 = 0x304;
    puVar8 = &DAT_00071d60;
LAB_0004966c:
    iVar6 = *(int *)(param_2 + 0x268);
    if (*(int *)(iVar6 + 0x1a0) != 0) {
      uVar4 = *(uint *)(piVar2[0x19] + 0x30) & 8;
      if (uVar4 != 0) goto LAB_00049688;
LAB_00049768:
      local_2c[0] = 0;
      *(undefined4 *)(iVar6 + 0x1a4) = 1;
      if (*(int *)(iVar6 + 0x19c) == 0) {
        return 0x9f;
      }
      uVar4 = *(int *)(iVar6 + 0x19c) - 1;
      uVar7 = (uint)**(byte **)(iVar6 + 0x198);
      if (uVar4 < uVar7) {
        return 0x9f;
      }
      puVar10 = (ushort *)(*(byte **)(iVar6 + 0x198) + 1);
      if (uVar7 != uVar4) {
        return 0x9f;
      }
      *(byte **)(iVar6 + 0x198) = (byte *)(uVar7 + (int)puVar10);
      *(undefined4 *)(iVar6 + 0x19c) = 0;
      if ((int)uVar9 < 0x301) {
        return 0x124;
      }
      uVar9 = 0;
      while (1 < uVar4) {
        uVar7 = *(uint *)(*(int *)(param_1[1] + 100) + 0x30) & 8;
        if (uVar9 == 0x100) {
          puVar11 = puVar10;
          if (uVar7 == 0) {
            while( true ) {
              puVar10 = puVar11 + 1;
              uVar4 = uVar4 - 2;
              uVar7 = (*puVar11 & 0xff) << 8 | (uint)(*puVar11 >> 8);
              if ((uVar7 != 0x100) && (0xff < uVar7)) break;
              puVar11 = puVar10;
              if (uVar4 < 2) goto LAB_000497ea;
            }
          }
          else {
            while( true ) {
              puVar10 = puVar11 + 1;
              uVar4 = uVar4 - 2;
              uVar7 = (*puVar11 & 0xff) << 8 | (uint)(*puVar11 >> 8);
              if ((uVar7 != 0x100) && (uVar7 < 0xff01)) break;
              puVar11 = puVar10;
              if (uVar4 < 2) goto LAB_000497ea;
            }
          }
        }
        else {
          puVar11 = puVar10;
          if (uVar7 != 0) {
            do {
              puVar10 = puVar11 + 1;
              uVar4 = uVar4 - 2;
              uVar7 = (*puVar11 & 0xff) << 8 | (uint)(*puVar11 >> 8);
              if (uVar9 != uVar7) {
                uVar12 = uVar7;
                if (uVar7 == 0x100) {
                  uVar12 = 0xff00;
                }
                if (uVar12 <= uVar9) goto LAB_0004995e;
              }
              puVar11 = puVar10;
              if (uVar4 < 2) goto LAB_000497ea;
            } while( true );
          }
          while( true ) {
            puVar10 = puVar11 + 1;
            uVar4 = uVar4 - 2;
            uVar7 = (*puVar11 & 0xff) << 8 | (uint)(*puVar11 >> 8);
            if ((uVar7 != uVar9) && (uVar9 <= uVar7)) break;
            puVar11 = puVar10;
            if (uVar4 < 2) goto LAB_000497ea;
          }
        }
LAB_0004995e:
        iVar6 = FUN_00049278(param_1,uVar7,local_2c);
        if (iVar6 != 0) {
          uVar9 = uVar7;
        }
      }
LAB_000497ea:
      if (uVar4 != 0) {
        return 0x9f;
      }
      if (uVar9 == 0) {
        return 0x102;
      }
      if (param_1[0x113] != 0) {
        if (uVar9 == 0x304) {
          return 0;
        }
        return 0x102;
      }
      if (uVar9 == 0x303) {
        iVar6 = FUN_00049278(param_1,0x304,0);
        if (iVar6 != 0) {
          *param_3 = 1;
          goto LAB_000499f8;
        }
      }
      else if ((((uint)(uVar9 < 0x303) & (*(uint *)(*(int *)(param_1[1] + 100) + 0x30) ^ 8) >> 3) !=
                0) && (iVar6 = FUN_00049278(param_1,0x303,0), iVar6 != 0)) {
        *param_3 = 2;
        goto LAB_000499f8;
      }
      *param_3 = 0;
LAB_000499f8:
      *param_1 = uVar9;
      param_1[1] = local_2c[0];
      return 0;
    }
  }
  else {
    if (iVar6 == 0x1ffff) {
      uVar7 = 0xfefd;
      puVar8 = &DAT_00071da8;
      goto LAB_0004966c;
    }
    uVar7 = (*(uint *)(piVar2[0x19] + 0x30) & 0xf) >> 3;
    if (iVar6 < 0x304) {
      uVar7 = 1;
    }
    if (uVar7 != 0) {
      uVar7 = *param_1;
      if (uVar7 != uVar9) {
        if ((*(uint *)(piVar2[0x19] + 0x30) & 8) == 0) {
          if ((int)uVar9 < (int)uVar7) {
            return 0x10a;
          }
        }
        else {
          if (uVar9 == 0x100) {
            if (uVar7 == 0x100) goto LAB_000498f2;
            uVar9 = 0xff00;
          }
          else if (uVar7 == 0x100) {
            uVar7 = 0xff00;
          }
          if ((int)uVar7 < (int)uVar9) {
            return 0x10a;
          }
        }
      }
LAB_000498f2:
      *param_3 = 0;
      return 0;
    }
    iVar6 = *(int *)(param_2 + 0x268);
    if (*(int *)(iVar6 + 0x1a0) != 0) goto LAB_00049768;
    uVar7 = 0x304;
    puVar8 = &DAT_00071d60;
  }
  if (param_1[0x113] != 0) {
    return 0x102;
  }
  uVar4 = *(uint *)(piVar2[0x19] + 0x30) & 8;
LAB_00049688:
  if (uVar9 == 0x304) {
    uVar9 = 0x303;
  }
  else if (uVar4 == 0) {
    if (0x302 < (int)uVar9) {
      uVar9 = 0x303;
    }
  }
  else if (uVar9 != 0x100 && (int)uVar9 < 0x305) {
    uVar9 = 0x303;
  }
  bVar1 = false;
  uVar4 = uVar9;
  if (uVar9 == 0x100) {
    uVar4 = 0xff00;
  }
  do {
    while( true ) {
      if ((code *)puVar8[2] == (code *)0x0) goto LAB_000496e6;
      if (uVar9 != uVar7) break;
LAB_0004970a:
      puVar3 = (uint *)(*(code *)puVar8[2])();
      uVar7 = param_1[0x13c];
      uVar12 = *puVar3;
      if ((uVar7 == 0) || (uVar12 == uVar7)) {
LAB_00049810:
        iVar6 = FUN_0002efc0(param_1,9,0,uVar12,0);
        if (iVar6 != 0) {
          uVar7 = param_1[0x13d];
          if ((uVar7 == 0) || (uVar12 == uVar7)) {
LAB_00049852:
            if (((param_1[0x13a] & puVar3[2]) == 0) &&
               ((-1 < (int)(puVar3[1] << 0x1e) ||
                ((*(uint *)(param_1[0x101] + 0x10) & 0x30000) == 0)))) {
              if (*puVar8 == 0x303) {
                iVar6 = FUN_00049278(param_1,0x304,0);
                if (iVar6 != 0) {
                  *param_3 = 1;
                  goto LAB_00049892;
                }
              }
              else if ((((uint)((int)*puVar8 < 0x303) &
                        (*(uint *)(*(int *)(param_1[1] + 100) + 0x30) ^ 8) >> 3) != 0) &&
                      (iVar6 = FUN_00049278(param_1,0x303,0), iVar6 != 0)) {
                *param_3 = 2;
                goto LAB_00049892;
              }
              *param_3 = 0;
LAB_00049892:
              *param_1 = *puVar8;
              param_1[1] = (uint)puVar3;
              return 0;
            }
          }
          else if ((*(uint *)(*(int *)(param_1[1] + 100) + 0x30) & 8) == 0) {
            if ((int)uVar12 < (int)uVar7) goto LAB_00049852;
          }
          else {
            if (uVar12 == 0x100) {
              if (uVar7 == 0x100) goto LAB_00049744;
              uVar12 = 0xff00;
            }
            else if (uVar7 == 0x100) {
              uVar7 = 0xff00;
            }
            if ((int)uVar7 < (int)uVar12) goto LAB_00049852;
          }
        }
      }
      else if ((*(uint *)(*(int *)(param_1[1] + 100) + 0x30) & 8) == 0) {
        if ((int)uVar7 <= (int)uVar12) goto LAB_00049810;
      }
      else {
        if (uVar12 == 0x100) {
          if (uVar7 == 0x100) goto LAB_00049810;
          uVar5 = 0xff00;
        }
        else {
          uVar5 = uVar12;
          if (uVar7 == 0x100) {
            uVar7 = 0xff00;
          }
        }
        if ((int)uVar5 <= (int)uVar7) goto LAB_00049810;
      }
LAB_00049744:
      puVar8 = puVar8 + 3;
      uVar7 = *puVar8;
      bVar1 = true;
      if (uVar7 == 0) goto LAB_0004974e;
    }
    if ((*(uint *)(*(int *)(param_1[1] + 100) + 0x30) & 8) != 0) {
      if (uVar9 == 0x100) {
        if (uVar7 == 0x100) goto LAB_0004970a;
        uVar12 = 0xff00;
      }
      else if (uVar7 == 0x100) {
        uVar7 = 0xff00;
        uVar12 = uVar9;
      }
      else {
        uVar12 = uVar4;
      }
      if ((int)uVar7 < (int)uVar12) goto LAB_000496e6;
      goto LAB_0004970a;
    }
    if ((int)uVar7 <= (int)uVar9) goto LAB_0004970a;
LAB_000496e6:
    puVar8 = puVar8 + 3;
    uVar7 = *puVar8;
  } while (uVar7 != 0);
LAB_0004974e:
  if (bVar1) {
    return 0x102;
  }
  return 0x18c;
}
