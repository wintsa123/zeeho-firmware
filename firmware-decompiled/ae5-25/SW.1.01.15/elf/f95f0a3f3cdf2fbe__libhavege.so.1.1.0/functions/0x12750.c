// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001271c、FUN_000126f8，操作全局量 LAB_0001275c、LAB_00020fae，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00012750
// 地址：0x12750
// 组件：libhavege.so.1.1.0
// 反编译器：Ghidra 12.2

bool FUN_00012750(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint *puVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint local_34;

  local_34 = 0;
LAB_0001275c:
  if (0x28 < *(uint *)(param_1 + 0x20)) goto LAB_00020fae;
  goto LAB_00012766;
LAB_00020fae:
  iVar2 = FUN_0001271c(param_1,local_34,0x28,0x12758);
  if (iVar2 == 1) goto LAB_0001275c;
  if (iVar2 == 2) goto LAB_00020f9e;
  if (iVar2 == 0) {
    if (0x27 < *(uint *)(param_1 + 0x20)) goto LAB_00020fd8;
LAB_00012b54:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar5 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar13 = *(int *)(param_1 + 0x24);
    iVar18 = *(int *)(param_1 + 0x2c);
    iVar8 = *(int *)(param_1 + 0x24);
    iVar11 = *(int *)(param_1 + 0x30);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar16 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar13 + iVar18 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar8 + iVar11 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar3 + uVar16 * 4);
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar6 = *(uint *)(iVar13 + iVar18 * 4);
    uVar7 = *(uint *)(iVar8 + iVar11 * 4);
    *(uint *)(iVar13 + iVar18 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar7 >> 2 | uVar7 << 0x1e);
    *(uint *)(iVar8 + iVar11 * 4) = uVar14 ^ (uVar6 >> 1 | uVar6 << 0x1f);
    uVar6 = *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar2 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar6 >> 3 | uVar6 << 0x1d);
    uVar4 = *(uint *)(iVar3 + uVar16 * 4);
    *(uint *)(iVar3 + uVar16 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar16 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar16 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar3 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar16 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar4 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar16 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar4 * 4);
    uVar10 = *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar2 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar8 + uVar14 * 4) = uVar16 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar3 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar8 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar10 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar17 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar10 * 4);
    uVar9 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar16 = *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 10 | uVar16 << 0x16);
    *(uint *)(iVar2 + uVar6 * 4) = uVar9 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar17 * 4);
    *(uint *)(iVar8 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar10 * 4);
    *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar2 + uVar14 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar16 = *(uint *)(iVar8 + uVar4 * 4);
    uVar9 = *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar8 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 0xe | uVar9 << 0x12);
    *(uint *)(iVar3 + uVar6 * 4) = uVar10 ^ (uVar16 >> 0xd | uVar16 << 0x13);
    uVar4 = *(uint *)(iVar2 + uVar14 * 4);
    *(uint *)(iVar2 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar5 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar5 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
    if (*(uint *)(param_1 + 0x20) < 0x27) goto LAB_00012f42;
LAB_00021002:
    iVar2 = FUN_0001271c(param_1,local_34,0x26,0x12f38);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_00012f42;
    if (0x25 < *(uint *)(param_1 + 0x20)) goto LAB_0002102c;
LAB_00013330:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar5 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar13 = *(int *)(param_1 + 0x24);
    iVar18 = *(int *)(param_1 + 0x2c);
    iVar8 = *(int *)(param_1 + 0x24);
    iVar11 = *(int *)(param_1 + 0x30);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar16 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar13 + iVar18 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar8 + iVar11 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar3 + uVar16 * 4);
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar6 = *(uint *)(iVar13 + iVar18 * 4);
    uVar7 = *(uint *)(iVar8 + iVar11 * 4);
    *(uint *)(iVar13 + iVar18 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar7 >> 2 | uVar7 << 0x1e);
    *(uint *)(iVar8 + iVar11 * 4) = uVar14 ^ (uVar6 >> 1 | uVar6 << 0x1f);
    uVar6 = *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar2 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar6 >> 3 | uVar6 << 0x1d);
    uVar4 = *(uint *)(iVar3 + uVar16 * 4);
    *(uint *)(iVar3 + uVar16 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar16 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar16 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar3 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar16 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar4 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar16 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar4 * 4);
    uVar10 = *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar2 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar8 + uVar14 * 4) = uVar16 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar3 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar8 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar10 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar17 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar10 * 4);
    uVar9 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar16 = *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 10 | uVar16 << 0x16);
    *(uint *)(iVar2 + uVar6 * 4) = uVar9 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar17 * 4);
    *(uint *)(iVar8 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar10 * 4);
    *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar2 + uVar14 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar16 = *(uint *)(iVar8 + uVar4 * 4);
    uVar9 = *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar8 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 0xe | uVar9 << 0x12);
    *(uint *)(iVar3 + uVar6 * 4) = uVar10 ^ (uVar16 >> 0xd | uVar16 << 0x13);
    uVar4 = *(uint *)(iVar2 + uVar14 * 4);
    *(uint *)(iVar2 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar5 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar5 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
    if (*(uint *)(param_1 + 0x20) < 0x25) goto LAB_00013816;
LAB_00021056:
    iVar2 = FUN_0001271c(param_1,local_34,0x24,0x1380c);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_00013816;
    if (0x23 < *(uint *)(param_1 + 0x20)) goto LAB_00021080;
LAB_00013cfc:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar5 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar13 = *(int *)(param_1 + 0x24);
    iVar18 = *(int *)(param_1 + 0x2c);
    iVar8 = *(int *)(param_1 + 0x24);
    iVar11 = *(int *)(param_1 + 0x30);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar16 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar13 + iVar18 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar8 + iVar11 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar3 + uVar16 * 4);
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar6 = *(uint *)(iVar13 + iVar18 * 4);
    uVar7 = *(uint *)(iVar8 + iVar11 * 4);
    *(uint *)(iVar13 + iVar18 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar7 >> 2 | uVar7 << 0x1e);
    *(uint *)(iVar8 + iVar11 * 4) = uVar14 ^ (uVar6 >> 1 | uVar6 << 0x1f);
    uVar6 = *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar2 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar6 >> 3 | uVar6 << 0x1d);
    uVar4 = *(uint *)(iVar3 + uVar16 * 4);
    *(uint *)(iVar3 + uVar16 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar16 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar16 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar3 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar16 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar4 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar16 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar4 * 4);
    uVar10 = *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar2 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar8 + uVar14 * 4) = uVar16 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar3 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar8 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar10 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar17 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar10 * 4);
    uVar9 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar16 = *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 10 | uVar16 << 0x16);
    *(uint *)(iVar2 + uVar6 * 4) = uVar9 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar17 * 4);
    *(uint *)(iVar8 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar10 * 4);
    *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar10 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar2 + uVar17 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar10 * 4);
    uVar9 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar8 + uVar4 * 4);
    uVar16 = *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar8 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 0xe | uVar16 << 0x12);
    *(uint *)(iVar3 + uVar6 * 4) = uVar9 ^ (uVar14 >> 0xd | uVar14 << 0x13);
    uVar4 = *(uint *)(iVar2 + uVar17 * 4);
    *(uint *)(iVar2 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar10 * 4);
    *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar5 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar5 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
LAB_00012766:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar5 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar13 = *(int *)(param_1 + 0x24);
    iVar18 = *(int *)(param_1 + 0x2c);
    iVar8 = *(int *)(param_1 + 0x24);
    iVar11 = *(int *)(param_1 + 0x30);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar16 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar13 + iVar18 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar8 + iVar11 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar3 + uVar16 * 4);
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar6 = *(uint *)(iVar13 + iVar18 * 4);
    uVar7 = *(uint *)(iVar8 + iVar11 * 4);
    *(uint *)(iVar13 + iVar18 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar7 >> 2 | uVar7 << 0x1e);
    *(uint *)(iVar8 + iVar11 * 4) = uVar14 ^ (uVar6 >> 1 | uVar6 << 0x1f);
    uVar6 = *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar2 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar6 >> 3 | uVar6 << 0x1d);
    uVar4 = *(uint *)(iVar3 + uVar16 * 4);
    *(uint *)(iVar3 + uVar16 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar16 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar16 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar3 + uVar14 * 4);
    puVar12 = (uint *)(iVar11 + uVar16 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar6 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar16 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar6 * 4);
    uVar10 = *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar2 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar8 + uVar4 * 4) = uVar16 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar3 + uVar14 * 4);
    *(uint *)(iVar3 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar8 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar16 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 10 | uVar9 << 0x16);
    *(uint *)(iVar2 + uVar6 * 4) = uVar10 ^ (uVar16 >> 9 | uVar16 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar8 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar2 + uVar14 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar16 = *(uint *)(iVar8 + uVar4 * 4);
    uVar9 = *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar8 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 0xe | uVar9 << 0x12);
    *(uint *)(iVar3 + uVar6 * 4) = uVar10 ^ (uVar16 >> 0xd | uVar16 << 0x13);
    uVar4 = *(uint *)(iVar2 + uVar14 * 4);
    *(uint *)(iVar2 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar5 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar5 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
    if (*(uint *)(param_1 + 0x20) < 0x28) goto LAB_00012b54;
LAB_00020fd8:
    iVar2 = FUN_0001271c(param_1,local_34,0x27,0x12b4a);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_00012b54;
    if (0x26 < *(uint *)(param_1 + 0x20)) goto LAB_00021002;
LAB_00012f42:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar5 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar13 = *(int *)(param_1 + 0x24);
    iVar18 = *(int *)(param_1 + 0x2c);
    iVar8 = *(int *)(param_1 + 0x24);
    iVar11 = *(int *)(param_1 + 0x30);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar16 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar13 + iVar18 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar8 + iVar11 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar3 + uVar16 * 4);
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar6 = *(uint *)(iVar13 + iVar18 * 4);
    uVar7 = *(uint *)(iVar8 + iVar11 * 4);
    *(uint *)(iVar13 + iVar18 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar7 >> 2 | uVar7 << 0x1e);
    *(uint *)(iVar8 + iVar11 * 4) = uVar14 ^ (uVar6 >> 1 | uVar6 << 0x1f);
    uVar6 = *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar2 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar6 >> 3 | uVar6 << 0x1d);
    uVar4 = *(uint *)(iVar3 + uVar16 * 4);
    *(uint *)(iVar3 + uVar16 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar16 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar16 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar3 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar16 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar4 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar16 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar4 * 4);
    uVar10 = *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar2 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar8 + uVar14 * 4) = uVar16 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar3 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar8 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar10 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar17 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar10 * 4);
    uVar9 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar16 = *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 10 | uVar16 << 0x16);
    *(uint *)(iVar2 + uVar6 * 4) = uVar9 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar17 * 4);
    *(uint *)(iVar8 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar10 * 4);
    *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar2 + uVar14 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar16 = *(uint *)(iVar8 + uVar4 * 4);
    uVar9 = *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar8 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 0xe | uVar9 << 0x12);
    *(uint *)(iVar3 + uVar6 * 4) = uVar10 ^ (uVar16 >> 0xd | uVar16 << 0x13);
    uVar4 = *(uint *)(iVar2 + uVar14 * 4);
    *(uint *)(iVar2 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar5 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar5 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
    if (*(uint *)(param_1 + 0x20) < 0x26) goto LAB_00013330;
LAB_0002102c:
    iVar2 = FUN_0001271c(param_1,local_34,0x25,0x13326);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_00013330;
    if (0x24 < *(uint *)(param_1 + 0x20)) goto LAB_00021056;
LAB_00013816:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar5 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar13 = *(int *)(param_1 + 0x24);
    iVar18 = *(int *)(param_1 + 0x2c);
    iVar8 = *(int *)(param_1 + 0x24);
    iVar11 = *(int *)(param_1 + 0x30);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar16 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar13 + iVar18 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar8 + iVar11 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar3 + uVar16 * 4);
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar6 = *(uint *)(iVar13 + iVar18 * 4);
    uVar7 = *(uint *)(iVar8 + iVar11 * 4);
    *(uint *)(iVar13 + iVar18 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar7 >> 2 | uVar7 << 0x1e);
    *(uint *)(iVar8 + iVar11 * 4) = uVar14 ^ (uVar6 >> 1 | uVar6 << 0x1f);
    uVar6 = *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar2 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar6 >> 3 | uVar6 << 0x1d);
    uVar4 = *(uint *)(iVar3 + uVar16 * 4);
    *(uint *)(iVar3 + uVar16 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar16 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar16 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar3 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar16 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar4 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar16 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar4 * 4);
    uVar10 = *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar2 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar8 + uVar14 * 4) = uVar16 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar3 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar8 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar10 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar17 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar10 * 4);
    uVar9 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar16 = *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 10 | uVar16 << 0x16);
    *(uint *)(iVar2 + uVar6 * 4) = uVar9 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar17 * 4);
    *(uint *)(iVar8 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar10 * 4);
    *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar10 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar2 + uVar17 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar10 * 4);
    uVar9 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar8 + uVar4 * 4);
    uVar16 = *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar8 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 0xe | uVar16 << 0x12);
    *(uint *)(iVar3 + uVar6 * 4) = uVar9 ^ (uVar14 >> 0xd | uVar14 << 0x13);
    uVar4 = *(uint *)(iVar2 + uVar17 * 4);
    *(uint *)(iVar2 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar10 * 4);
    *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar5 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar5 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
    if (*(uint *)(param_1 + 0x20) < 0x24) goto LAB_00013cfc;
LAB_00021080:
    iVar2 = FUN_0001271c(param_1,local_34,0x23,0x13cf2);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_00013cfc;
  }
  if (*(uint *)(param_1 + 0x20) < 0x23) {
LAB_000141e2:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar5 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar13 = *(int *)(param_1 + 0x24);
    iVar18 = *(int *)(param_1 + 0x2c);
    iVar8 = *(int *)(param_1 + 0x24);
    iVar11 = *(int *)(param_1 + 0x30);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar16 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar13 + iVar18 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar8 + iVar11 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar3 + uVar16 * 4);
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar6 = *(uint *)(iVar13 + iVar18 * 4);
    uVar7 = *(uint *)(iVar8 + iVar11 * 4);
    *(uint *)(iVar13 + iVar18 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar7 >> 2 | uVar7 << 0x1e);
    *(uint *)(iVar8 + iVar11 * 4) = uVar14 ^ (uVar6 >> 1 | uVar6 << 0x1f);
    uVar6 = *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar2 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar6 >> 3 | uVar6 << 0x1d);
    uVar4 = *(uint *)(iVar3 + uVar16 * 4);
    *(uint *)(iVar3 + uVar16 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar16 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar16 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar3 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar16 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar4 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar16 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar4 * 4);
    uVar10 = *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar2 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar8 + uVar14 * 4) = uVar16 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar3 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar8 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar10 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar17 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar10 * 4);
    uVar9 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar16 = *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 10 | uVar16 << 0x16);
    *(uint *)(iVar2 + uVar6 * 4) = uVar9 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar17 * 4);
    *(uint *)(iVar8 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar10 * 4);
    *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar10 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar2 + uVar17 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar10 * 4);
    uVar9 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar8 + uVar4 * 4);
    uVar16 = *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar8 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 0xe | uVar16 << 0x12);
    *(uint *)(iVar3 + uVar6 * 4) = uVar9 ^ (uVar14 >> 0xd | uVar14 << 0x13);
    uVar4 = *(uint *)(iVar2 + uVar17 * 4);
    *(uint *)(iVar2 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar10 * 4);
    *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar5 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar5 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,0x22,0x141d8);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_000141e2;
  }
  if (*(uint *)(param_1 + 0x20) < 0x22) {
LAB_000146c8:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar5 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar13 = *(int *)(param_1 + 0x24);
    iVar18 = *(int *)(param_1 + 0x2c);
    iVar8 = *(int *)(param_1 + 0x24);
    iVar11 = *(int *)(param_1 + 0x30);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar16 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar13 + iVar18 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar8 + iVar11 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar3 + uVar16 * 4);
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar6 = *(uint *)(iVar13 + iVar18 * 4);
    uVar7 = *(uint *)(iVar8 + iVar11 * 4);
    *(uint *)(iVar13 + iVar18 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar7 >> 2 | uVar7 << 0x1e);
    *(uint *)(iVar8 + iVar11 * 4) = uVar14 ^ (uVar6 >> 1 | uVar6 << 0x1f);
    uVar6 = *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar2 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar6 >> 3 | uVar6 << 0x1d);
    uVar4 = *(uint *)(iVar3 + uVar16 * 4);
    *(uint *)(iVar3 + uVar16 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar16 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar16 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar3 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar16 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar4 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar16 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar4 * 4);
    uVar10 = *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar2 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar8 + uVar14 * 4) = uVar16 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar3 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar8 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar10 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar17 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar10 * 4);
    uVar9 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar16 = *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 10 | uVar16 << 0x16);
    *(uint *)(iVar2 + uVar6 * 4) = uVar9 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar17 * 4);
    *(uint *)(iVar8 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar10 * 4);
    *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar10 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar2 + uVar17 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar10 * 4);
    uVar9 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar8 + uVar4 * 4);
    uVar16 = *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar8 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 0xe | uVar16 << 0x12);
    *(uint *)(iVar3 + uVar6 * 4) = uVar9 ^ (uVar14 >> 0xd | uVar14 << 0x13);
    uVar4 = *(uint *)(iVar2 + uVar17 * 4);
    *(uint *)(iVar2 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar10 * 4);
    *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar5 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar5 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,0x21,0x146be);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_000146c8;
  }
  if (*(uint *)(param_1 + 0x20) < 0x21) {
LAB_00014bce:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar5 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar13 = *(int *)(param_1 + 0x24);
    iVar18 = *(int *)(param_1 + 0x2c);
    iVar8 = *(int *)(param_1 + 0x24);
    iVar11 = *(int *)(param_1 + 0x30);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar16 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar13 + iVar18 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar8 + iVar11 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar3 + uVar16 * 4);
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar6 = *(uint *)(iVar13 + iVar18 * 4);
    uVar7 = *(uint *)(iVar8 + iVar11 * 4);
    *(uint *)(iVar13 + iVar18 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar7 >> 2 | uVar7 << 0x1e);
    *(uint *)(iVar8 + iVar11 * 4) = uVar14 ^ (uVar6 >> 1 | uVar6 << 0x1f);
    uVar6 = *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar2 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar6 >> 3 | uVar6 << 0x1d);
    uVar4 = *(uint *)(iVar3 + uVar16 * 4);
    *(uint *)(iVar3 + uVar16 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar16 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar7 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar16 * 4);
    uVar14 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar3 + uVar7 * 4);
    puVar12 = (uint *)(iVar11 + uVar16 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar6 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar16 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar6 * 4);
    uVar10 = *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar2 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar8 + uVar4 * 4) = uVar16 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar3 + uVar7 * 4);
    *(uint *)(iVar3 + uVar7 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar8 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar10 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar17 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar10 * 4);
    uVar9 = *(uint *)(param_1 + 0x3c);
    uVar7 = *(uint *)(iVar3 + uVar4 * 4);
    uVar16 = *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 10 | uVar16 << 0x16);
    *(uint *)(iVar2 + uVar6 * 4) = uVar9 ^ (uVar7 >> 9 | uVar7 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar17 * 4);
    *(uint *)(iVar8 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar10 * 4);
    *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar10 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar2 + uVar17 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar10 * 4);
    uVar9 = *(uint *)(param_1 + 0x3c);
    uVar7 = *(uint *)(iVar8 + uVar4 * 4);
    uVar16 = *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar8 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 0xe | uVar16 << 0x12);
    *(uint *)(iVar3 + uVar6 * 4) = uVar9 ^ (uVar7 >> 0xd | uVar7 << 0x13);
    uVar4 = *(uint *)(iVar2 + uVar17 * 4);
    *(uint *)(iVar2 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar10 * 4);
    *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar5 ^ uVar14) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar5 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,0x20,0x14bc4);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_00014bce;
  }
  if (*(uint *)(param_1 + 0x20) < 0x20) {
LAB_000150bc:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar5 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar13 = *(int *)(param_1 + 0x24);
    iVar18 = *(int *)(param_1 + 0x2c);
    iVar8 = *(int *)(param_1 + 0x24);
    iVar11 = *(int *)(param_1 + 0x30);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar16 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar13 + iVar18 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar8 + iVar11 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar3 + uVar16 * 4);
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar6 = *(uint *)(iVar13 + iVar18 * 4);
    uVar7 = *(uint *)(iVar8 + iVar11 * 4);
    *(uint *)(iVar13 + iVar18 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar7 >> 2 | uVar7 << 0x1e);
    *(uint *)(iVar8 + iVar11 * 4) = uVar14 ^ (uVar6 >> 1 | uVar6 << 0x1f);
    uVar6 = *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar2 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar6 >> 3 | uVar6 << 0x1d);
    uVar4 = *(uint *)(iVar3 + uVar16 * 4);
    *(uint *)(iVar3 + uVar16 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar16 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar7 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar16 * 4);
    uVar14 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar3 + uVar7 * 4);
    puVar12 = (uint *)(iVar11 + uVar16 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar6 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar16 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar6 * 4);
    uVar10 = *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar2 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar8 + uVar4 * 4) = uVar16 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar3 + uVar7 * 4);
    *(uint *)(iVar3 + uVar7 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar8 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar10 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar17 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar10 * 4);
    uVar9 = *(uint *)(param_1 + 0x3c);
    uVar7 = *(uint *)(iVar3 + uVar4 * 4);
    uVar16 = *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 10 | uVar16 << 0x16);
    *(uint *)(iVar2 + uVar6 * 4) = uVar9 ^ (uVar7 >> 9 | uVar7 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar17 * 4);
    *(uint *)(iVar8 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar10 * 4);
    *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar10 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar2 + uVar17 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar10 * 4);
    uVar9 = *(uint *)(param_1 + 0x3c);
    uVar7 = *(uint *)(iVar8 + uVar4 * 4);
    uVar16 = *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar8 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 0xe | uVar16 << 0x12);
    *(uint *)(iVar3 + uVar6 * 4) = uVar9 ^ (uVar7 >> 0xd | uVar7 << 0x13);
    uVar4 = *(uint *)(iVar2 + uVar17 * 4);
    *(uint *)(iVar2 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar10 * 4);
    *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar5 ^ uVar14) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar5 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,0x1f,0x150b2);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_000150bc;
  }
  if (*(uint *)(param_1 + 0x20) < 0x1f) {
LAB_000155aa:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar5 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar13 = *(int *)(param_1 + 0x24);
    iVar18 = *(int *)(param_1 + 0x2c);
    iVar8 = *(int *)(param_1 + 0x24);
    iVar11 = *(int *)(param_1 + 0x30);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar16 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar13 + iVar18 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar8 + iVar11 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar3 + uVar16 * 4);
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar6 = *(uint *)(iVar13 + iVar18 * 4);
    uVar7 = *(uint *)(iVar8 + iVar11 * 4);
    *(uint *)(iVar13 + iVar18 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar7 >> 2 | uVar7 << 0x1e);
    *(uint *)(iVar8 + iVar11 * 4) = uVar14 ^ (uVar6 >> 1 | uVar6 << 0x1f);
    uVar6 = *(uint *)(iVar2 + uVar4 * 4);
    *(uint *)(iVar2 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar6 >> 3 | uVar6 << 0x1d);
    uVar4 = *(uint *)(iVar3 + uVar16 * 4);
    *(uint *)(iVar3 + uVar16 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar16 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar7 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar16 * 4);
    uVar14 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar3 + uVar7 * 4);
    puVar12 = (uint *)(iVar11 + uVar16 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar6 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar16 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar6 * 4);
    uVar10 = *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar2 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar8 + uVar4 * 4) = uVar16 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar3 + uVar7 * 4);
    *(uint *)(iVar3 + uVar7 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar8 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar10 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar17 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar10 * 4);
    uVar9 = *(uint *)(param_1 + 0x3c);
    uVar7 = *(uint *)(iVar3 + uVar4 * 4);
    uVar16 = *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 10 | uVar16 << 0x16);
    *(uint *)(iVar2 + uVar6 * 4) = uVar9 ^ (uVar7 >> 9 | uVar7 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar17 * 4);
    *(uint *)(iVar8 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar10 * 4);
    *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar10 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar2 + uVar17 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar10 * 4);
    uVar9 = *(uint *)(param_1 + 0x3c);
    uVar7 = *(uint *)(iVar8 + uVar4 * 4);
    uVar16 = *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar8 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 0xe | uVar16 << 0x12);
    *(uint *)(iVar3 + uVar6 * 4) = uVar9 ^ (uVar7 >> 0xd | uVar7 << 0x13);
    uVar4 = *(uint *)(iVar2 + uVar17 * 4);
    *(uint *)(iVar2 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar10 * 4);
    *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar5 ^ uVar14) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar5 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,0x1e,0x155a0);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_000155aa;
  }
  if (*(uint *)(param_1 + 0x20) < 0x1e) {
LAB_00015bd0:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar16 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar2 = *(int *)(param_1 + 0x24);
    iVar8 = *(int *)(param_1 + 0x30);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar14 * 4);
    uVar7 = *(uint *)(param_1 + 0x3c);
    uVar4 = *(uint *)(iVar11 + iVar13 * 4);
    uVar6 = *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar6 >> 2 | uVar6 << 0x1e);
    *(uint *)(iVar2 + iVar8 * 4) = uVar7 ^ (uVar4 >> 1 | uVar4 << 0x1f);
    uVar4 = *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar3 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar14 * 4);
    *(uint *)(iVar18 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar14 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar3 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar14 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    uVar10 = *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar8 + uVar4 * 4) = uVar14 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar3 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 10 | uVar9 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar2 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar8 + uVar4 * 4);
    uVar9 = *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar8 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 0xe | uVar9 << 0x12);
    *(uint *)(iVar3 + uVar5 * 4) = uVar10 ^ (uVar14 >> 0xd | uVar14 << 0x13);
    uVar4 = *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar2 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar16 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar16 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,0x1d,0x15bc6);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_00015bd0;
  }
  if (*(uint *)(param_1 + 0x20) < 0x1d) {
LAB_00016200:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar16 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar2 = *(int *)(param_1 + 0x24);
    iVar8 = *(int *)(param_1 + 0x30);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar14 * 4);
    uVar7 = *(uint *)(param_1 + 0x3c);
    uVar4 = *(uint *)(iVar11 + iVar13 * 4);
    uVar6 = *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar6 >> 2 | uVar6 << 0x1e);
    *(uint *)(iVar2 + iVar8 * 4) = uVar7 ^ (uVar4 >> 1 | uVar4 << 0x1f);
    uVar4 = *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar3 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar14 * 4);
    *(uint *)(iVar18 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar14 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar3 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar14 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    uVar10 = *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar8 + uVar4 * 4) = uVar14 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar3 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 10 | uVar9 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar2 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar8 + uVar4 * 4);
    uVar9 = *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar8 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 0xe | uVar9 << 0x12);
    *(uint *)(iVar3 + uVar5 * 4) = uVar10 ^ (uVar14 >> 0xd | uVar14 << 0x13);
    uVar4 = *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar2 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar16 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar16 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,0x1c,0x161f6);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_00016200;
  }
  if (*(uint *)(param_1 + 0x20) < 0x1c) {
LAB_00016830:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar16 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar2 = *(int *)(param_1 + 0x24);
    iVar8 = *(int *)(param_1 + 0x30);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar14 * 4);
    uVar7 = *(uint *)(param_1 + 0x3c);
    uVar4 = *(uint *)(iVar11 + iVar13 * 4);
    uVar6 = *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar6 >> 2 | uVar6 << 0x1e);
    *(uint *)(iVar2 + iVar8 * 4) = uVar7 ^ (uVar4 >> 1 | uVar4 << 0x1f);
    uVar4 = *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar3 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar14 * 4);
    *(uint *)(iVar18 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar14 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar3 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar14 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    uVar10 = *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar8 + uVar4 * 4) = uVar14 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar3 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 10 | uVar9 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar2 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar8 + uVar4 * 4);
    uVar9 = *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar8 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 0xe | uVar9 << 0x12);
    *(uint *)(iVar3 + uVar5 * 4) = uVar10 ^ (uVar14 >> 0xd | uVar14 << 0x13);
    uVar4 = *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar2 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar16 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar16 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,0x1b,0x16826);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_00016830;
  }
  if (*(uint *)(param_1 + 0x20) < 0x1b) {
LAB_00016e60:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar16 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar2 = *(int *)(param_1 + 0x24);
    iVar8 = *(int *)(param_1 + 0x30);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar14 * 4);
    uVar7 = *(uint *)(param_1 + 0x3c);
    uVar4 = *(uint *)(iVar11 + iVar13 * 4);
    uVar6 = *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar6 >> 2 | uVar6 << 0x1e);
    *(uint *)(iVar2 + iVar8 * 4) = uVar7 ^ (uVar4 >> 1 | uVar4 << 0x1f);
    uVar4 = *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar3 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar14 * 4);
    *(uint *)(iVar18 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar14 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar3 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar14 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    uVar10 = *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar8 + uVar4 * 4) = uVar14 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar3 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 10 | uVar9 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar2 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar8 + uVar4 * 4);
    uVar9 = *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar8 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 0xe | uVar9 << 0x12);
    *(uint *)(iVar3 + uVar5 * 4) = uVar10 ^ (uVar14 >> 0xd | uVar14 << 0x13);
    uVar4 = *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar2 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar16 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar16 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,0x1a,0x16e56);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_00016e60;
  }
  if (*(uint *)(param_1 + 0x20) < 0x1a) {
LAB_00017490:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar16 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar2 = *(int *)(param_1 + 0x24);
    iVar8 = *(int *)(param_1 + 0x30);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar14 * 4);
    uVar7 = *(uint *)(param_1 + 0x3c);
    uVar4 = *(uint *)(iVar11 + iVar13 * 4);
    uVar6 = *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar6 >> 2 | uVar6 << 0x1e);
    *(uint *)(iVar2 + iVar8 * 4) = uVar7 ^ (uVar4 >> 1 | uVar4 << 0x1f);
    uVar4 = *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar3 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar14 * 4);
    *(uint *)(iVar18 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar14 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar3 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar14 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    uVar10 = *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar8 + uVar4 * 4) = uVar14 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar3 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 10 | uVar9 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar2 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar8 + uVar4 * 4);
    uVar9 = *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar8 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 0xe | uVar9 << 0x12);
    *(uint *)(iVar3 + uVar5 * 4) = uVar10 ^ (uVar14 >> 0xd | uVar14 << 0x13);
    uVar4 = *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar2 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar16 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar16 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,0x19,0x17486);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_00017490;
  }
  if (*(uint *)(param_1 + 0x20) < 0x19) {
LAB_00017ac0:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar16 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar2 = *(int *)(param_1 + 0x24);
    iVar8 = *(int *)(param_1 + 0x30);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar14 * 4);
    uVar7 = *(uint *)(param_1 + 0x3c);
    uVar4 = *(uint *)(iVar11 + iVar13 * 4);
    uVar6 = *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar6 >> 2 | uVar6 << 0x1e);
    *(uint *)(iVar2 + iVar8 * 4) = uVar7 ^ (uVar4 >> 1 | uVar4 << 0x1f);
    uVar4 = *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar3 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar14 * 4);
    *(uint *)(iVar18 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar14 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar3 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar14 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    uVar10 = *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar8 + uVar4 * 4) = uVar14 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar3 + uVar6 * 4);
    *(uint *)(iVar3 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 10 | uVar9 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar2 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar8 + uVar4 * 4);
    uVar9 = *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar8 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 0xe | uVar9 << 0x12);
    *(uint *)(iVar3 + uVar5 * 4) = uVar10 ^ (uVar14 >> 0xd | uVar14 << 0x13);
    uVar4 = *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar2 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar16 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar16 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,0x18,0x17ab6);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_00017ac0;
  }
  if (*(uint *)(param_1 + 0x20) < 0x18) {
LAB_000180f0:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar16 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar2 = *(int *)(param_1 + 0x24);
    iVar8 = *(int *)(param_1 + 0x30);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar14 * 4);
    uVar7 = *(uint *)(param_1 + 0x3c);
    uVar4 = *(uint *)(iVar11 + iVar13 * 4);
    uVar6 = *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar6 >> 2 | uVar6 << 0x1e);
    *(uint *)(iVar2 + iVar8 * 4) = uVar7 ^ (uVar4 >> 1 | uVar4 << 0x1f);
    uVar4 = *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar3 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar14 * 4);
    *(uint *)(iVar18 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar14 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar8 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar14 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    uVar10 = *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar3 + uVar4 * 4) = uVar14 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 10 | uVar9 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar2 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar8 + uVar4 * 4);
    uVar9 = *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar8 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 0xe | uVar9 << 0x12);
    *(uint *)(iVar3 + uVar5 * 4) = uVar10 ^ (uVar14 >> 0xd | uVar14 << 0x13);
    uVar4 = *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar2 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar16 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar16 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,0x17,0x180e6);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_000180f0;
  }
  if (*(uint *)(param_1 + 0x20) < 0x17) {
LAB_00018720:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar16 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar2 = *(int *)(param_1 + 0x24);
    iVar8 = *(int *)(param_1 + 0x30);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar14 * 4);
    uVar7 = *(uint *)(param_1 + 0x3c);
    uVar4 = *(uint *)(iVar11 + iVar13 * 4);
    uVar6 = *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar6 >> 2 | uVar6 << 0x1e);
    *(uint *)(iVar2 + iVar8 * 4) = uVar7 ^ (uVar4 >> 1 | uVar4 << 0x1f);
    uVar4 = *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar3 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar14 * 4);
    *(uint *)(iVar18 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar14 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar8 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar14 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    uVar10 = *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar3 + uVar4 * 4) = uVar14 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 10 | uVar9 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar2 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar8 + uVar4 * 4);
    uVar9 = *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar8 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 0xe | uVar9 << 0x12);
    *(uint *)(iVar3 + uVar5 * 4) = uVar10 ^ (uVar14 >> 0xd | uVar14 << 0x13);
    uVar4 = *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar2 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar16 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar16 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,0x16,0x18716);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_00018720;
  }
  if (*(uint *)(param_1 + 0x20) < 0x16) {
LAB_00018d50:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar16 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar2 = *(int *)(param_1 + 0x24);
    iVar8 = *(int *)(param_1 + 0x30);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar14 * 4);
    uVar7 = *(uint *)(param_1 + 0x3c);
    uVar4 = *(uint *)(iVar11 + iVar13 * 4);
    uVar6 = *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar6 >> 2 | uVar6 << 0x1e);
    *(uint *)(iVar2 + iVar8 * 4) = uVar7 ^ (uVar4 >> 1 | uVar4 << 0x1f);
    uVar4 = *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar3 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar14 * 4);
    *(uint *)(iVar18 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar14 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar8 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar14 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    uVar10 = *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar3 + uVar4 * 4) = uVar14 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 10 | uVar9 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar8 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar2 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar8 + uVar4 * 4);
    uVar9 = *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar8 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 0xe | uVar9 << 0x12);
    *(uint *)(iVar3 + uVar5 * 4) = uVar10 ^ (uVar14 >> 0xd | uVar14 << 0x13);
    uVar4 = *(uint *)(iVar2 + uVar6 * 4);
    *(uint *)(iVar2 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar16 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar16 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,0x15,0x18d46);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_00018d50;
  }
  if (*(uint *)(param_1 + 0x20) < 0x15) {
LAB_00019380:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar16 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar2 = *(int *)(param_1 + 0x24);
    iVar8 = *(int *)(param_1 + 0x30);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar14 * 4);
    uVar7 = *(uint *)(param_1 + 0x3c);
    uVar4 = *(uint *)(iVar11 + iVar13 * 4);
    uVar6 = *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar6 >> 2 | uVar6 << 0x1e);
    *(uint *)(iVar2 + iVar8 * 4) = uVar7 ^ (uVar4 >> 1 | uVar4 << 0x1f);
    uVar4 = *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar3 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar14 * 4);
    *(uint *)(iVar18 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar14 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar8 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar14 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    uVar10 = *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar3 + uVar4 * 4) = uVar14 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 10 | uVar9 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar8 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 0xe | uVar9 << 0x12);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 0xd | uVar14 << 0x13);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar16 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar16 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,0x14,0x19376);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_00019380;
  }
  if (*(uint *)(param_1 + 0x20) < 0x14) {
LAB_000199b0:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar16 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar2 = *(int *)(param_1 + 0x24);
    iVar8 = *(int *)(param_1 + 0x30);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar14 * 4);
    uVar7 = *(uint *)(param_1 + 0x3c);
    uVar4 = *(uint *)(iVar11 + iVar13 * 4);
    uVar6 = *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar6 >> 2 | uVar6 << 0x1e);
    *(uint *)(iVar2 + iVar8 * 4) = uVar7 ^ (uVar4 >> 1 | uVar4 << 0x1f);
    uVar4 = *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar3 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar14 * 4);
    *(uint *)(iVar18 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar14 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar8 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar14 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    uVar10 = *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar3 + uVar4 * 4) = uVar14 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 10 | uVar9 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar8 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 0xe | uVar9 << 0x12);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 0xd | uVar14 << 0x13);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar16 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar16 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,0x13,0x199a6);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_000199b0;
  }
  if (*(uint *)(param_1 + 0x20) < 0x13) {
LAB_00019fe0:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar16 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar2 = *(int *)(param_1 + 0x24);
    iVar8 = *(int *)(param_1 + 0x30);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar14 * 4);
    uVar7 = *(uint *)(param_1 + 0x3c);
    uVar4 = *(uint *)(iVar11 + iVar13 * 4);
    uVar6 = *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar6 >> 2 | uVar6 << 0x1e);
    *(uint *)(iVar2 + iVar8 * 4) = uVar7 ^ (uVar4 >> 1 | uVar4 << 0x1f);
    uVar4 = *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar3 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar14 * 4);
    *(uint *)(iVar18 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar14 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar8 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar14 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    uVar10 = *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar3 + uVar4 * 4) = uVar14 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 10 | uVar9 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar8 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 0xe | uVar9 << 0x12);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 0xd | uVar14 << 0x13);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar16 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar16 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,0x12,0x19fd6);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_00019fe0;
  }
  if (*(uint *)(param_1 + 0x20) < 0x12) {
LAB_0001a610:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar16 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar2 = *(int *)(param_1 + 0x24);
    iVar8 = *(int *)(param_1 + 0x30);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar14 * 4);
    uVar7 = *(uint *)(param_1 + 0x3c);
    uVar4 = *(uint *)(iVar11 + iVar13 * 4);
    uVar6 = *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar6 >> 2 | uVar6 << 0x1e);
    *(uint *)(iVar2 + iVar8 * 4) = uVar7 ^ (uVar4 >> 1 | uVar4 << 0x1f);
    uVar4 = *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar3 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar14 * 4);
    *(uint *)(iVar18 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar14 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar8 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar14 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    uVar10 = *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar3 + uVar4 * 4) = uVar14 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 10 | uVar9 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar8 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 0xe | uVar9 << 0x12);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 0xd | uVar14 << 0x13);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar16 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar16 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,0x11,0x1a606);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_0001a610;
  }
  if (*(uint *)(param_1 + 0x20) < 0x11) {
LAB_0001ac40:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar16 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar2 = *(int *)(param_1 + 0x24);
    iVar8 = *(int *)(param_1 + 0x30);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar14 * 4);
    uVar7 = *(uint *)(param_1 + 0x3c);
    uVar4 = *(uint *)(iVar11 + iVar13 * 4);
    uVar6 = *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar6 >> 2 | uVar6 << 0x1e);
    *(uint *)(iVar2 + iVar8 * 4) = uVar7 ^ (uVar4 >> 1 | uVar4 << 0x1f);
    uVar4 = *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar3 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar14 * 4);
    *(uint *)(iVar18 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar14 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar8 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar14 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    uVar10 = *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar3 + uVar4 * 4) = uVar14 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 10 | uVar9 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar8 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 0xe | uVar9 << 0x12);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 0xd | uVar14 << 0x13);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar16 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar16 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,0x10,0x1ac36);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_0001ac40;
  }
  if (*(uint *)(param_1 + 0x20) < 0x10) {
LAB_0001b270:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar16 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar2 = *(int *)(param_1 + 0x24);
    iVar8 = *(int *)(param_1 + 0x30);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar14 * 4);
    uVar7 = *(uint *)(param_1 + 0x3c);
    uVar4 = *(uint *)(iVar11 + iVar13 * 4);
    uVar6 = *(uint *)(iVar2 + iVar8 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar6 >> 2 | uVar6 << 0x1e);
    *(uint *)(iVar2 + iVar8 * 4) = uVar7 ^ (uVar4 >> 1 | uVar4 << 0x1f);
    uVar4 = *(uint *)(iVar3 + uVar5 * 4);
    *(uint *)(iVar3 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar14 * 4);
    *(uint *)(iVar18 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar14 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar8 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar14 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    uVar10 = *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar3 + uVar4 * 4) = uVar14 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 10 | uVar9 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar8 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 0xe | uVar9 << 0x12);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 0xd | uVar14 << 0x13);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar16 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar16 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,0xf,0x1b266);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_0001b270;
  }
  if (*(uint *)(param_1 + 0x20) < 0xf) {
LAB_0001b8a0:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar16 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar3 = *(int *)(param_1 + 0x24);
    iVar2 = *(int *)(param_1 + 0x30);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar7 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar3 + iVar2 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar7 * 4);
    uVar6 = *(uint *)(param_1 + 0x3c);
    uVar4 = *(uint *)(iVar11 + iVar13 * 4);
    uVar5 = *(uint *)(iVar3 + iVar2 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar5 >> 2 | uVar5 << 0x1e);
    *(uint *)(iVar3 + iVar2 * 4) = uVar6 ^ (uVar4 >> 1 | uVar4 << 0x1f);
    uVar4 = *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar8 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar7 * 4);
    *(uint *)(iVar18 + uVar7 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar14 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar8 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar14 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    uVar10 = *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar3 + uVar4 * 4) = uVar14 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 10 | uVar9 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar8 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 0xe | uVar9 << 0x12);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 0xd | uVar14 << 0x13);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar16 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar16 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,0xe,0x1b896);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_0001b8a0;
  }
  if (*(uint *)(param_1 + 0x20) < 0xe) {
LAB_0001bed2:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar16 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar3 = *(int *)(param_1 + 0x24);
    iVar2 = *(int *)(param_1 + 0x30);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar7 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar3 + iVar2 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar7 * 4);
    uVar6 = *(uint *)(param_1 + 0x3c);
    uVar4 = *(uint *)(iVar11 + iVar13 * 4);
    uVar5 = *(uint *)(iVar3 + iVar2 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar5 >> 2 | uVar5 << 0x1e);
    *(uint *)(iVar3 + iVar2 * 4) = uVar6 ^ (uVar4 >> 1 | uVar4 << 0x1f);
    uVar4 = *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar8 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar7 * 4);
    *(uint *)(iVar18 + uVar7 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar14 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar8 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar14 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    uVar10 = *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar3 + uVar4 * 4) = uVar14 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 10 | uVar9 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar8 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 0xe | uVar9 << 0x12);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 0xd | uVar14 << 0x13);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar16 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar16 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,0xd,0x1bec8);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_0001bed2;
  }
  if (*(uint *)(param_1 + 0x20) < 0xd) {
LAB_0001c504:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar16 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar3 = *(int *)(param_1 + 0x24);
    iVar2 = *(int *)(param_1 + 0x30);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar7 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar3 + iVar2 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar7 * 4);
    uVar6 = *(uint *)(param_1 + 0x3c);
    uVar4 = *(uint *)(iVar11 + iVar13 * 4);
    uVar5 = *(uint *)(iVar3 + iVar2 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar5 >> 2 | uVar5 << 0x1e);
    *(uint *)(iVar3 + iVar2 * 4) = uVar6 ^ (uVar4 >> 1 | uVar4 << 0x1f);
    uVar4 = *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar8 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar7 * 4);
    *(uint *)(iVar18 + uVar7 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar14 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar8 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar14 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    uVar10 = *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar3 + uVar4 * 4) = uVar14 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 10 | uVar9 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar8 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 0xe | uVar9 << 0x12);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 0xd | uVar14 << 0x13);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar16 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar16 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,0xc,0x1c4fa);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_0001c504;
  }
  if (*(uint *)(param_1 + 0x20) < 0xc) {
LAB_0001cb36:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar16 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar3 = *(int *)(param_1 + 0x24);
    iVar2 = *(int *)(param_1 + 0x30);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar7 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar3 + iVar2 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar7 * 4);
    uVar6 = *(uint *)(param_1 + 0x3c);
    uVar4 = *(uint *)(iVar11 + iVar13 * 4);
    uVar5 = *(uint *)(iVar3 + iVar2 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar5 >> 2 | uVar5 << 0x1e);
    *(uint *)(iVar3 + iVar2 * 4) = uVar6 ^ (uVar4 >> 1 | uVar4 << 0x1f);
    uVar4 = *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar8 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar7 * 4);
    *(uint *)(iVar18 + uVar7 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar14 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar8 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar14 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    uVar10 = *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar3 + uVar4 * 4) = uVar14 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 10 | uVar9 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar8 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 0xe | uVar9 << 0x12);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 0xd | uVar14 << 0x13);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar16 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar16 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,0xb,0x1cb2c);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_0001cb36;
  }
  if (*(uint *)(param_1 + 0x20) < 0xb) {
LAB_0001d168:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar16 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar3 = *(int *)(param_1 + 0x24);
    iVar2 = *(int *)(param_1 + 0x30);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar7 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar3 + iVar2 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar7 * 4);
    uVar6 = *(uint *)(param_1 + 0x3c);
    uVar4 = *(uint *)(iVar11 + iVar13 * 4);
    uVar5 = *(uint *)(iVar3 + iVar2 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar5 >> 2 | uVar5 << 0x1e);
    *(uint *)(iVar3 + iVar2 * 4) = uVar6 ^ (uVar4 >> 1 | uVar4 << 0x1f);
    uVar4 = *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar8 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar7 * 4);
    *(uint *)(iVar18 + uVar7 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar14 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar8 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar14 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    uVar10 = *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar3 + uVar4 * 4) = uVar14 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 10 | uVar9 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar8 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 0xe | uVar9 << 0x12);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 0xd | uVar14 << 0x13);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar16 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar16 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,10,0x1d15e);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_0001d168;
  }
  if (*(uint *)(param_1 + 0x20) < 10) {
LAB_0001d79a:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar16 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar3 = *(int *)(param_1 + 0x24);
    iVar2 = *(int *)(param_1 + 0x30);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar7 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar3 + iVar2 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar7 * 4);
    uVar6 = *(uint *)(param_1 + 0x3c);
    uVar4 = *(uint *)(iVar11 + iVar13 * 4);
    uVar5 = *(uint *)(iVar3 + iVar2 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar5 >> 2 | uVar5 << 0x1e);
    *(uint *)(iVar3 + iVar2 * 4) = uVar6 ^ (uVar4 >> 1 | uVar4 << 0x1f);
    uVar4 = *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar8 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar7 * 4);
    *(uint *)(iVar18 + uVar7 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar14 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar8 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar14 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    uVar10 = *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar3 + uVar4 * 4) = uVar14 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 10 | uVar9 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar8 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 0xe | uVar9 << 0x12);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 0xd | uVar14 << 0x13);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar16 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar16 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,9,0x1d790);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_0001d79a;
  }
  if (*(uint *)(param_1 + 0x20) < 9) {
LAB_0001ddcc:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar16 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar3 = *(int *)(param_1 + 0x24);
    iVar2 = *(int *)(param_1 + 0x30);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar7 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar3 + iVar2 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar7 * 4);
    uVar6 = *(uint *)(param_1 + 0x3c);
    uVar4 = *(uint *)(iVar11 + iVar13 * 4);
    uVar5 = *(uint *)(iVar3 + iVar2 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar5 >> 2 | uVar5 << 0x1e);
    *(uint *)(iVar3 + iVar2 * 4) = uVar6 ^ (uVar4 >> 1 | uVar4 << 0x1f);
    uVar4 = *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar8 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar7 * 4);
    *(uint *)(iVar18 + uVar7 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar14 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar8 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar14 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    uVar10 = *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar3 + uVar4 * 4) = uVar14 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 10 | uVar9 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar8 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 0xe | uVar9 << 0x12);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 0xd | uVar14 << 0x13);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar16 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar16 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,8,0x1ddc2);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_0001ddcc;
  }
  if (*(uint *)(param_1 + 0x20) < 8) {
LAB_0001e3fe:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar16 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar3 = *(int *)(param_1 + 0x24);
    iVar2 = *(int *)(param_1 + 0x30);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar7 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar3 + iVar2 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar7 * 4);
    uVar6 = *(uint *)(param_1 + 0x3c);
    uVar4 = *(uint *)(iVar11 + iVar13 * 4);
    uVar5 = *(uint *)(iVar3 + iVar2 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar5 >> 2 | uVar5 << 0x1e);
    *(uint *)(iVar3 + iVar2 * 4) = uVar6 ^ (uVar4 >> 1 | uVar4 << 0x1f);
    uVar4 = *(uint *)(iVar8 + uVar14 * 4);
    *(uint *)(iVar8 + uVar14 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar7 * 4);
    *(uint *)(iVar18 + uVar7 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar14 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar14 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar8 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar14 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar14 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    uVar10 = *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar10 >> 6 | uVar10 << 0x1a);
    *(uint *)(iVar3 + uVar4 * 4) = uVar14 ^ (uVar9 >> 5 | uVar9 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 10 | uVar9 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 9 | uVar14 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar17 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar8 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar17 * 4);
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar14 = *(uint *)(iVar3 + uVar4 * 4);
    uVar9 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 0xe | uVar9 << 0x12);
    *(uint *)(iVar2 + uVar5 * 4) = uVar10 ^ (uVar14 >> 0xd | uVar14 << 0x13);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar17 * 4);
    *(uint *)(iVar11 + uVar17 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar16 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar16 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,7,0x1e3f4);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_0001e3fe;
  }
  if (*(uint *)(param_1 + 0x20) < 7) {
LAB_0001ea30:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar14 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar3 = *(int *)(param_1 + 0x24);
    iVar2 = *(int *)(param_1 + 0x30);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar7 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar3 + iVar2 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar8 + uVar7 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar6 * 4);
    uVar16 = *(uint *)(param_1 + 0x3c);
    uVar5 = *(uint *)(iVar11 + iVar13 * 4);
    uVar4 = *(uint *)(iVar3 + iVar2 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 2 | uVar4 << 0x1e);
    *(uint *)(iVar3 + iVar2 * 4) = uVar16 ^ (uVar5 >> 1 | uVar5 << 0x1f);
    uVar4 = *(uint *)(iVar8 + uVar7 * 4);
    *(uint *)(iVar8 + uVar7 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar6 * 4);
    *(uint *)(iVar18 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar16 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar16 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar8 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar16 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar16 = *(uint *)(iVar2 + uVar5 * 4);
    uVar9 = *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 6 | uVar9 << 0x1a);
    *(uint *)(iVar3 + uVar4 * 4) = uVar10 ^ (uVar16 >> 5 | uVar16 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar10 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar10 * 4);
    uVar17 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar3 + uVar4 * 4);
    uVar16 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 10 | uVar16 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar17 ^ (uVar9 >> 9 | uVar9 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar10 * 4);
    *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar10 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar8 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar10 * 4);
    uVar17 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar3 + uVar4 * 4);
    uVar16 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 0xe | uVar16 << 0x12);
    *(uint *)(iVar2 + uVar5 * 4) = uVar17 ^ (uVar9 >> 0xd | uVar9 << 0x13);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar10 * 4);
    *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar14 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar14 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,6,0x1ea26);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_0001ea30;
  }
  if (*(uint *)(param_1 + 0x20) < 6) {
LAB_0001f060:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar14 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar3 = *(int *)(param_1 + 0x24);
    iVar2 = *(int *)(param_1 + 0x30);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar7 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar3 + iVar2 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar8 + uVar7 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar6 * 4);
    uVar16 = *(uint *)(param_1 + 0x3c);
    uVar5 = *(uint *)(iVar11 + iVar13 * 4);
    uVar4 = *(uint *)(iVar3 + iVar2 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 2 | uVar4 << 0x1e);
    *(uint *)(iVar3 + iVar2 * 4) = uVar16 ^ (uVar5 >> 1 | uVar5 << 0x1f);
    uVar4 = *(uint *)(iVar8 + uVar7 * 4);
    *(uint *)(iVar8 + uVar7 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar6 * 4);
    *(uint *)(iVar18 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar16 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar16 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar8 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar16 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar16 = *(uint *)(iVar2 + uVar5 * 4);
    uVar9 = *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 6 | uVar9 << 0x1a);
    *(uint *)(iVar3 + uVar4 * 4) = uVar10 ^ (uVar16 >> 5 | uVar16 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar10 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar10 * 4);
    uVar17 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar3 + uVar4 * 4);
    uVar16 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 10 | uVar16 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar17 ^ (uVar9 >> 9 | uVar9 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar10 * 4);
    *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar10 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar8 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar10 * 4);
    uVar17 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar3 + uVar4 * 4);
    uVar16 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 0xe | uVar16 << 0x12);
    *(uint *)(iVar2 + uVar5 * 4) = uVar17 ^ (uVar9 >> 0xd | uVar9 << 0x13);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar10 * 4);
    *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar14 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar14 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,5,0x1f056);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_0001f060;
  }
  if (*(uint *)(param_1 + 0x20) < 5) {
LAB_0001f690:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar14 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar3 = *(int *)(param_1 + 0x24);
    iVar2 = *(int *)(param_1 + 0x30);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar7 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar3 + iVar2 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar8 + uVar7 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar6 * 4);
    uVar16 = *(uint *)(param_1 + 0x3c);
    uVar5 = *(uint *)(iVar11 + iVar13 * 4);
    uVar4 = *(uint *)(iVar3 + iVar2 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 2 | uVar4 << 0x1e);
    *(uint *)(iVar3 + iVar2 * 4) = uVar16 ^ (uVar5 >> 1 | uVar5 << 0x1f);
    uVar4 = *(uint *)(iVar8 + uVar7 * 4);
    *(uint *)(iVar8 + uVar7 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar6 * 4);
    *(uint *)(iVar18 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar16 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar16 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar8 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar16 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar16 = *(uint *)(iVar2 + uVar5 * 4);
    uVar9 = *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 6 | uVar9 << 0x1a);
    *(uint *)(iVar3 + uVar4 * 4) = uVar10 ^ (uVar16 >> 5 | uVar16 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar10 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar10 * 4);
    uVar17 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar3 + uVar4 * 4);
    uVar16 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 10 | uVar16 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar17 ^ (uVar9 >> 9 | uVar9 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar10 * 4);
    *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar10 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar8 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar10 * 4);
    uVar17 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar3 + uVar4 * 4);
    uVar16 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 0xe | uVar16 << 0x12);
    *(uint *)(iVar2 + uVar5 * 4) = uVar17 ^ (uVar9 >> 0xd | uVar9 << 0x13);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar10 * 4);
    *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar14 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar14 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,4,0x1f686);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_0001f690;
  }
  if (*(uint *)(param_1 + 0x20) < 4) {
LAB_0001fcc0:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar14 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar3 = *(int *)(param_1 + 0x24);
    iVar2 = *(int *)(param_1 + 0x30);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar7 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar3 + iVar2 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar8 + uVar7 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar6 * 4);
    uVar16 = *(uint *)(param_1 + 0x3c);
    uVar5 = *(uint *)(iVar11 + iVar13 * 4);
    uVar4 = *(uint *)(iVar3 + iVar2 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 2 | uVar4 << 0x1e);
    *(uint *)(iVar3 + iVar2 * 4) = uVar16 ^ (uVar5 >> 1 | uVar5 << 0x1f);
    uVar4 = *(uint *)(iVar8 + uVar7 * 4);
    *(uint *)(iVar8 + uVar7 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar6 * 4);
    *(uint *)(iVar18 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar16 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar16 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar8 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar16 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar16 = *(uint *)(iVar2 + uVar5 * 4);
    uVar9 = *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 6 | uVar9 << 0x1a);
    *(uint *)(iVar3 + uVar4 * 4) = uVar10 ^ (uVar16 >> 5 | uVar16 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar10 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar10 * 4);
    uVar17 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar3 + uVar4 * 4);
    uVar16 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 10 | uVar16 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar17 ^ (uVar9 >> 9 | uVar9 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar10 * 4);
    *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar10 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar8 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar10 * 4);
    uVar17 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar3 + uVar4 * 4);
    uVar16 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 0xe | uVar16 << 0x12);
    *(uint *)(iVar2 + uVar5 * 4) = uVar17 ^ (uVar9 >> 0xd | uVar9 << 0x13);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar10 * 4);
    *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar14 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar14 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,3,0x1fcb6);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_0001fcc0;
  }
  if (*(uint *)(param_1 + 0x20) < 3) {
LAB_000202f0:
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    uVar14 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    iVar11 = *(int *)(param_1 + 0x24);
    iVar13 = *(int *)(param_1 + 0x2c);
    iVar3 = *(int *)(param_1 + 0x24);
    iVar2 = *(int *)(param_1 + 0x30);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar7 = *(uint *)(param_1 + 0x2c) ^ 1;
    iVar18 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 4;
    iVar15 = param_1 + local_34 * 4;
    *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
    *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar3 + iVar2 * 4);
    *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar8 + uVar7 * 4);
    *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar6 * 4);
    uVar16 = *(uint *)(param_1 + 0x3c);
    uVar5 = *(uint *)(iVar11 + iVar13 * 4);
    uVar4 = *(uint *)(iVar3 + iVar2 * 4);
    *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 2 | uVar4 << 0x1e);
    *(uint *)(iVar3 + iVar2 * 4) = uVar16 ^ (uVar5 >> 1 | uVar5 << 0x1f);
    uVar4 = *(uint *)(iVar8 + uVar7 * 4);
    *(uint *)(iVar8 + uVar7 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
    uVar4 = *(uint *)(iVar18 + uVar6 * 4);
    *(uint *)(iVar18 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar16 = *(uint *)(param_1 + 0x2c) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
    *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar16 * 4);
    uVar7 = local_34 + 8;
    *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar8 + uVar6 * 4);
    puVar12 = (uint *)(iVar11 + uVar16 * 4);
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      puVar12 = (uint *)(iVar2 + uVar5 * 4);
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
    uVar10 = *(uint *)(param_1 + 0x3c);
    uVar16 = *(uint *)(iVar2 + uVar5 * 4);
    uVar9 = *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 6 | uVar9 << 0x1a);
    *(uint *)(iVar3 + uVar4 * 4) = uVar10 ^ (uVar16 >> 5 | uVar16 << 0x1b);
    uVar1 = FUN_000126f8();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
    *(uint *)(param_1 + 0x30) =
         *(uint *)(*(int *)(param_1 + 0x24) +
                  (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
         *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
    *(uint *)(param_1 + 0x30) =
         *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
         ~*(uint *)(param_1 + 0x2c) & 8;
    *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar10 = *(uint *)(param_1 + 0x30) ^ 5;
    *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar10 * 4);
    uVar17 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar3 + uVar4 * 4);
    uVar16 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 10 | uVar16 << 0x16);
    *(uint *)(iVar2 + uVar5 * 4) = uVar17 ^ (uVar9 >> 9 | uVar9 << 0x17);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
    uVar4 = *(uint *)(iVar11 + uVar10 * 4);
    *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
    iVar3 = *(int *)(param_1 + 0x24);
    uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
    iVar2 = *(int *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
    iVar8 = *(int *)(param_1 + 0x24);
    uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
    iVar11 = *(int *)(param_1 + 0x24);
    uVar10 = *(uint *)(param_1 + 0x30) ^ 7;
    *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar3 + uVar4 * 4);
    *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar8 + uVar6 * 4);
    local_34 = local_34 + 0x10;
    *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar10 * 4);
    uVar17 = *(uint *)(param_1 + 0x3c);
    uVar9 = *(uint *)(iVar3 + uVar4 * 4);
    uVar16 = *(uint *)(iVar2 + uVar5 * 4);
    *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 0xe | uVar16 << 0x12);
    *(uint *)(iVar2 + uVar5 * 4) = uVar17 ^ (uVar9 >> 0xd | uVar9 << 0x13);
    uVar4 = *(uint *)(iVar8 + uVar6 * 4);
    *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
    uVar4 = *(uint *)(iVar11 + uVar10 * 4);
    *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    *(uint *)(param_1 + 0x2c) =
         (*(uint *)(param_1 + ((uVar14 ^ uVar7) + 0x14) * 4) ^
         *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar14 ^ 7) * 4)) &
         0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
  }
  else {
    iVar2 = FUN_0001271c(param_1,local_34,2,0x202e6);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) goto LAB_00020f9e;
    if (iVar2 != 0) goto LAB_000202f0;
  }
  if (1 < *(uint *)(param_1 + 0x20)) {
    iVar2 = FUN_0001271c(param_1,local_34,1,0x20916);
    if (iVar2 == 1) goto LAB_0001275c;
    if (iVar2 == 2) {
LAB_00020f9e:
      return *(int *)(param_1 + 0x28) != 0;
    }
    if (iVar2 == 0) goto LAB_00020f6e;
  }
  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x2c) >> 0x14;
  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
  uVar14 = (*(uint *)(param_1 + 0x2c) & 0x1fffff) >> 0x12;
  *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & *(uint *)(param_1 + 0x28);
  uVar1 = FUN_000126f8();
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  iVar11 = *(int *)(param_1 + 0x24);
  iVar13 = *(int *)(param_1 + 0x2c);
  iVar3 = *(int *)(param_1 + 0x24);
  iVar2 = *(int *)(param_1 + 0x30);
  iVar8 = *(int *)(param_1 + 0x24);
  uVar7 = *(uint *)(param_1 + 0x2c) ^ 1;
  iVar18 = *(int *)(param_1 + 0x24);
  uVar6 = *(uint *)(param_1 + 0x30) ^ 4;
  iVar15 = param_1 + local_34 * 4;
  *(uint *)(iVar15 + 0x50) = *(uint *)(iVar15 + 0x50) ^ *(uint *)(iVar11 + iVar13 * 4);
  *(uint *)(iVar15 + 0x54) = *(uint *)(iVar15 + 0x54) ^ *(uint *)(iVar3 + iVar2 * 4);
  *(uint *)(iVar15 + 0x58) = *(uint *)(iVar15 + 0x58) ^ *(uint *)(iVar8 + uVar7 * 4);
  *(uint *)(iVar15 + 0x5c) = *(uint *)(iVar15 + 0x5c) ^ *(uint *)(iVar18 + uVar6 * 4);
  uVar16 = *(uint *)(param_1 + 0x3c);
  uVar5 = *(uint *)(iVar11 + iVar13 * 4);
  uVar4 = *(uint *)(iVar3 + iVar2 * 4);
  *(uint *)(iVar11 + iVar13 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 2 | uVar4 << 0x1e);
  *(uint *)(iVar3 + iVar2 * 4) = uVar16 ^ (uVar5 >> 1 | uVar5 << 0x1f);
  uVar4 = *(uint *)(iVar8 + uVar7 * 4);
  *(uint *)(iVar8 + uVar7 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 3 | uVar4 << 0x1d);
  uVar4 = *(uint *)(iVar18 + uVar6 * 4);
  *(uint *)(iVar18 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 4 | uVar4 << 0x1c);
  iVar2 = *(int *)(param_1 + 0x24);
  uVar5 = *(uint *)(param_1 + 0x2c) ^ 2;
  iVar3 = *(int *)(param_1 + 0x24);
  uVar4 = *(uint *)(param_1 + 0x30) ^ 2;
  iVar11 = *(int *)(param_1 + 0x24);
  uVar16 = *(uint *)(param_1 + 0x2c) ^ 3;
  iVar8 = *(int *)(param_1 + 0x24);
  uVar6 = *(uint *)(param_1 + 0x30) ^ 6;
  *(uint *)(iVar15 + 0x60) = *(uint *)(iVar15 + 0x60) ^ *(uint *)(iVar2 + uVar5 * 4);
  *(uint *)(iVar15 + 100) = *(uint *)(iVar15 + 100) ^ *(uint *)(iVar3 + uVar4 * 4);
  *(uint *)(iVar15 + 0x68) = *(uint *)(iVar15 + 0x68) ^ *(uint *)(iVar11 + uVar16 * 4);
  uVar7 = local_34 + 8;
  *(uint *)(iVar15 + 0x6c) = *(uint *)(iVar15 + 0x6c) ^ *(uint *)(iVar8 + uVar6 * 4);
  puVar12 = (uint *)(iVar11 + uVar16 * 4);
  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
    puVar12 = (uint *)(iVar2 + uVar5 * 4);
  }
  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x30) >> 0x12;
  uVar10 = *(uint *)(param_1 + 0x3c);
  uVar16 = *(uint *)(iVar2 + uVar5 * 4);
  uVar9 = *(uint *)(iVar3 + uVar4 * 4);
  *(uint *)(iVar2 + uVar5 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar9 >> 6 | uVar9 << 0x1a);
  *(uint *)(iVar3 + uVar4 * 4) = uVar10 ^ (uVar16 >> 5 | uVar16 << 0x1b);
  uVar1 = FUN_000126f8();
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  *puVar12 = *(uint *)(param_1 + 0x3c) ^ (*puVar12 >> 7 | *puVar12 << 0x19);
  uVar4 = *(uint *)(iVar8 + uVar6 * 4);
  *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 8 | uVar4 << 0x18);
  iVar3 = *(int *)(param_1 + 0x24);
  uVar4 = *(uint *)(param_1 + 0x2c) ^ 4;
  iVar2 = *(int *)(param_1 + 0x24);
  uVar5 = *(uint *)(param_1 + 0x30) ^ 1;
  *(uint *)(param_1 + 0x30) =
       *(uint *)(*(int *)(param_1 + 0x24) +
                (*(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x34) ^ 7) * 4) ^
       *(uint *)(param_1 + ((*(uint *)(param_1 + 0x34) ^ local_34) + 0x14) * 4);
  *(uint *)(param_1 + 0x30) =
       *(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x28) & 0xfffffff7 |
       ~*(uint *)(param_1 + 0x2c) & 8;
  *(uint *)(param_1 + 0x34) = (*(uint *)(param_1 + 0x30) & 0x7fffffff) >> 0x1c;
  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
      if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
        if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
          *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
          if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
            *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
            if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
              *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
              if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                  if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    if ((*(uint *)(param_1 + 0x38) & 1) != 0) {
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) ^ 3;
                      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) >> 1;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar8 = *(int *)(param_1 + 0x24);
  uVar6 = *(uint *)(param_1 + 0x2c) ^ 5;
  iVar11 = *(int *)(param_1 + 0x24);
  uVar10 = *(uint *)(param_1 + 0x30) ^ 5;
  *(uint *)(iVar15 + 0x70) = *(uint *)(iVar15 + 0x70) ^ *(uint *)(iVar3 + uVar4 * 4);
  *(uint *)(iVar15 + 0x74) = *(uint *)(iVar15 + 0x74) ^ *(uint *)(iVar2 + uVar5 * 4);
  *(uint *)(iVar15 + 0x78) = *(uint *)(iVar15 + 0x78) ^ *(uint *)(iVar8 + uVar6 * 4);
  *(uint *)(iVar15 + 0x7c) = *(uint *)(iVar15 + 0x7c) ^ *(uint *)(iVar11 + uVar10 * 4);
  uVar17 = *(uint *)(param_1 + 0x3c);
  uVar9 = *(uint *)(iVar3 + uVar4 * 4);
  uVar16 = *(uint *)(iVar2 + uVar5 * 4);
  *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 10 | uVar16 << 0x16);
  *(uint *)(iVar2 + uVar5 * 4) = uVar17 ^ (uVar9 >> 9 | uVar9 << 0x17);
  uVar4 = *(uint *)(iVar8 + uVar6 * 4);
  *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xb | uVar4 << 0x15);
  uVar4 = *(uint *)(iVar11 + uVar10 * 4);
  *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xc | uVar4 << 0x14);
  iVar3 = *(int *)(param_1 + 0x24);
  uVar4 = *(uint *)(param_1 + 0x2c) ^ 6;
  iVar2 = *(int *)(param_1 + 0x24);
  uVar5 = *(uint *)(param_1 + 0x30) ^ 3;
  iVar8 = *(int *)(param_1 + 0x24);
  uVar6 = *(uint *)(param_1 + 0x2c) ^ 7;
  iVar11 = *(int *)(param_1 + 0x24);
  uVar10 = *(uint *)(param_1 + 0x30) ^ 7;
  *(uint *)(iVar15 + 0x80) = *(uint *)(iVar15 + 0x80) ^ *(uint *)(iVar3 + uVar4 * 4);
  *(uint *)(iVar15 + 0x84) = *(uint *)(iVar15 + 0x84) ^ *(uint *)(iVar2 + uVar5 * 4);
  *(uint *)(iVar15 + 0x88) = *(uint *)(iVar15 + 0x88) ^ *(uint *)(iVar8 + uVar6 * 4);
  local_34 = local_34 + 0x10;
  *(uint *)(iVar15 + 0x8c) = *(uint *)(iVar15 + 0x8c) ^ *(uint *)(iVar11 + uVar10 * 4);
  uVar17 = *(uint *)(param_1 + 0x3c);
  uVar9 = *(uint *)(iVar3 + uVar4 * 4);
  uVar16 = *(uint *)(iVar2 + uVar5 * 4);
  *(uint *)(iVar3 + uVar4 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar16 >> 0xe | uVar16 << 0x12);
  *(uint *)(iVar2 + uVar5 * 4) = uVar17 ^ (uVar9 >> 0xd | uVar9 << 0x13);
  uVar4 = *(uint *)(iVar8 + uVar6 * 4);
  *(uint *)(iVar8 + uVar6 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0xf | uVar4 << 0x11);
  uVar4 = *(uint *)(iVar11 + uVar10 * 4);
  *(uint *)(iVar11 + uVar10 * 4) = *(uint *)(param_1 + 0x3c) ^ (uVar4 >> 0x10 | uVar4 << 0x10);
  *(uint *)(param_1 + 0x2c) =
       (*(uint *)(param_1 + ((uVar14 ^ uVar7) + 0x14) * 4) ^
       *(uint *)(*(int *)(param_1 + 0x24) + (*(uint *)(param_1 + 0x2c) ^ uVar14 ^ 7) * 4)) &
       0xffffffef | ~*(uint *)(param_1 + 0x30) & 0x10;
LAB_00020f6e:
  if (*(int *)(param_1 + 0x20) == 0) goto LAB_00020f8e;
  iVar2 = FUN_0001271c(param_1,local_34,0,0x20de8);
  if (iVar2 != 1) {
    if (iVar2 != 2) goto code_r0x00020f8a;
    goto LAB_00020f9e;
  }
  goto LAB_0001275c;
code_r0x00020f8a:
  if (iVar2 != 0) {
LAB_00020f8e:
    FUN_0001271c(param_1,local_34,0,0x20de8);
    goto LAB_00020f9e;
  }
  goto LAB_00020f6e;
}
