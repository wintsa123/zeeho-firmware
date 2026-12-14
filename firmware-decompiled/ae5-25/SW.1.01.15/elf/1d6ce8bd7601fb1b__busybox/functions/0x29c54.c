// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00025ef0、FUN_00091798、FUN_0001d0ac、FUN_000917dc、FUN_0008ba20，使用字符串 "Unexpected token"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_00029c54
// 地址：0x29c54
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00029c54(uint param_1)

{
  undefined4 *puVar1;
  byte bVar2;
  uint uVar3;
  char *pcVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint uVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  undefined4 extraout_s1;
  byte *local_2c [2];

  puVar1 = DAT_000d9a80;
  if (DAT_000d9a80[-2] == 0) {
    if (DAT_000d9a80[0x1b] == 0) {
      pbVar8 = (byte *)DAT_000d9a80[-9];
      do {
        pbVar8 = (byte *)FUN_00025ef0(pbVar8);
        puVar1[-0xe] = puVar1[3];
        if (*pbVar8 == 0x23) {
          pbVar5 = pbVar8;
          do {
            pbVar8 = pbVar5;
            if (*pbVar8 == 10) break;
            pbVar5 = pbVar8 + 1;
          } while (*pbVar8 != 0);
        }
        if (*pbVar8 == 10) {
          puVar1[3] = puVar1[3] + 1;
        }
        uVar3 = (uint)*pbVar8;
        if (uVar3 == 0) {
          uVar10 = 0x2000000;
        }
        else if (uVar3 == 0x22) {
          pbVar8 = pbVar8 + 1;
          puVar1[2] = pbVar8;
          pbVar5 = pbVar8;
          while (bVar2 = *pbVar8, bVar2 != 0x22) {
            if ((bVar2 == 0) || (bVar2 == 10)) goto LAB_00029d34;
            local_2c[0] = pbVar8;
            bVar2 = FUN_00091798(local_2c);
            *pbVar5 = bVar2;
            pbVar5 = pbVar5 + 1;
            pbVar8 = local_2c[0];
          }
          *pbVar5 = 0;
          uVar10 = 0x20000000;
          pbVar8 = pbVar8 + 1;
        }
        else {
          if (((int)(param_1 << 0x1d) < 0) && (uVar3 == 0x2f)) {
            pbVar5 = pbVar8 + 1;
            puVar1[2] = pbVar5;
            pbVar12 = pbVar5;
            do {
              pbVar9 = pbVar5;
              while( true ) {
                pbVar8 = pbVar9 + 1;
                bVar2 = *pbVar9;
                if (bVar2 == 0x2f) {
                  uVar10 = 4;
                  *pbVar12 = 0;
                  goto LAB_00029cf8;
                }
                if ((bVar2 == 0) || (bVar2 == 10)) goto LAB_00029d34;
                pbVar11 = pbVar12 + 1;
                *pbVar12 = bVar2;
                if (bVar2 == 0x5c) break;
                pbVar9 = pbVar8;
                pbVar12 = pbVar11;
              }
              local_2c[0] = pbVar8;
              bVar2 = FUN_0001d0ac(local_2c);
              *pbVar12 = bVar2;
              if (*pbVar8 == 0x5c) {
                *pbVar11 = 0x5c;
                pbVar11 = pbVar12 + 2;
              }
              pbVar12 = pbVar11;
              pbVar5 = local_2c[0];
              if (local_2c[0] == pbVar8) {
                pbVar5 = pbVar9 + 2;
                pbVar12 = pbVar11 + 1;
                *pbVar11 = *pbVar8;
              }
            } while( true );
          }
          if ((uVar3 == 0x2e) || (uVar3 - 0x30 < 10)) {
            local_2c[0] = pbVar8;
            uVar15 = FUN_000917dc(local_2c);
            *(ulonglong *)(puVar1 + -0x22) = CONCAT44(extraout_s1,uVar15);
            if (*local_2c[0] == 0x2e) goto LAB_00029dd8;
            uVar10 = 0x40000000;
            pbVar8 = local_2c[0];
          }
          else {
            puVar14 = &DAT_000a2c94;
            uVar10 = 1;
            pbVar5 = &DAT_000a8504;
            while (uVar13 = (uint)*pbVar5, uVar13 != 0) {
              pbVar5 = pbVar5 + 1;
              if (uVar13 == 0xff) {
                uVar10 = uVar10 << 1;
              }
              else {
                if (((((param_1 | 0x1ff8080) & uVar10) != 0) &&
                    (iVar6 = FUN_0008ba20(pbVar8,pbVar5,uVar13), iVar6 == 0)) &&
                   (((uVar10 & 0x1ff0080) == 0 ||
                    (((uVar7 = (uint)pbVar8[uVar13], 9 < uVar7 - 0x30 &&
                      (0x19 < (uVar7 | 0x20) - 0x61)) && (uVar7 != 0x5f)))))) {
                  pbVar8 = pbVar8 + uVar13;
                  *puVar1 = *puVar14;
                  goto LAB_00029cf8;
                }
                pbVar5 = pbVar5 + uVar13;
                puVar14 = puVar14 + 1;
              }
            }
            if ((0x19 < (uVar3 | 0x20) - 0x61) && (uVar3 != 0x5f)) {
LAB_00029dd8:
              pcVar4 = "Unexpected token";
              goto LAB_00029d36;
            }
            puVar1[2] = pbVar8 + -1;
            pbVar5 = pbVar8 + -1;
            while( true ) {
              pbVar8 = pbVar5 + 1;
              uVar3 = (uint)*pbVar8;
              if (((9 < uVar3 - 0x30) && (0x19 < (uVar3 | 0x20) - 0x61)) && (uVar3 != 0x5f)) break;
              *pbVar5 = *pbVar8;
              pbVar5 = pbVar8;
            }
            *pbVar5 = 0;
            if ((param_1 & 0xc000000) != 0x4000000) {
              pbVar8 = (byte *)FUN_00025ef0(pbVar8);
            }
            if (*pbVar8 == 0x28) {
              uVar10 = 0x10000000;
            }
            else if (*pbVar8 == 0x5b) {
              pbVar8 = pbVar8 + 1;
              uVar10 = 0x8000000;
            }
            else {
              uVar10 = 0x4000000;
            }
          }
        }
LAB_00029cf8:
        puVar1[-9] = pbVar8;
      } while (((puVar1[0x1a] & 0xf3c0) != 0) && ((int)(uVar10 << 0x10) < 0));
      if (((puVar1[0x1a] & 0x64000812) != 0) &&
         (((uVar10 & 0x7c380421) != 0 && ((param_1 & 0x3c0) != 0)))) {
        puVar1[0x18] = uVar10;
        puVar1[0x1b] = 1;
        uVar10 = 0x3c0;
        puVar1[0x19] = *puVar1;
        *puVar1 = 0x230f1500;
      }
      puVar1[1] = uVar10;
    }
    else {
      DAT_000d9a80[0x1b] = 0;
      puVar1[1] = puVar1[0x18];
      *puVar1 = puVar1[0x19];
    }
  }
  else {
    DAT_000d9a80[-2] = 0;
  }
  uVar3 = puVar1[1];
  puVar1[0x1a] = uVar3;
  if ((uVar3 & param_1) != 0) {
    return;
  }
  pcVar4 = "Unexpected end of string";
  if ((uVar3 & 0x2008000) == 0) {
    pcVar4 = "Unexpected token";
  }
LAB_00029d36:
                    /* WARNING: Subroutine does not return */
  FUN_00025f94(pcVar4);
LAB_00029d34:
  pcVar4 = "Unexpected end of string";
  goto LAB_00029d36;
}
