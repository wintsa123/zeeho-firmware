// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00260f84、FUN_002b8838、avpriv_find_start_code、FUN_0033fa10、av_mul_q，操作全局量 LAB_0029211c、DAT_004a1f94，根据条件分支处理，包含循环遍历。
// 名称：FUN_00291e40
// 地址：0x291e40
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00291e40(int *param_1,int param_2,undefined4 *param_3,int *param_4,byte *param_5,int param_6
                )

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  byte *pbVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  byte *pbVar15;
  int iVar16;
  uint uVar17;
  uint local_3c [3];
  undefined4 local_30;
  undefined4 uStack_2c;

  iVar16 = *param_1;
  if ((param_1[0x2c] & 1U) == 0) {
    iVar8 = FUN_00260f84(iVar16,param_5,param_6,param_1);
    iVar16 = FUN_002b8838(iVar16,iVar8,&param_5,&param_6);
    if (iVar16 < 0) {
      *param_3 = 0;
      *param_4 = 0;
      return param_6;
    }
    iVar16 = *param_1;
  }
  else {
    iVar8 = param_6;
  }
  param_1[9] = 0;
  pbVar15 = param_5 + param_6;
  if (param_5 < pbVar15) {
    uVar17 = 0;
    uVar14 = 0;
    bVar5 = false;
    pbVar6 = param_5;
    do {
      local_3c[0] = 0xffffffff;
      pbVar6 = (byte *)avpriv_find_start_code(pbVar6,pbVar15,local_3c);
      iVar10 = (int)pbVar15 - (int)pbVar6;
      if (local_3c[0] == 0x1b5) {
        if (0 < iVar10) {
          if (*pbVar6 >> 4 == 1) {
            if (5 < iVar10) {
              bVar1 = pbVar6[1];
              bVar2 = pbVar6[2];
              bVar3 = pbVar6[3];
              bVar4 = pbVar6[5];
              uVar13 = *(uint *)(iVar16 + 0x34);
              *(uint *)(iVar16 + 0x30) = bVar1 & 8;
              uVar11 = *(uint *)(iVar16 + 0x38);
              uVar14 = uVar14 & 0x3ffff | ((bVar2 & 0x1f) << 7 | (uint)(bVar3 >> 1)) << 0x12;
              *(uint *)(param_2 + 0xb0) = (uint)~(int)(char)pbVar6[5] >> 0x1f;
              *(uint *)(iVar16 + 0x34) = uVar13 | ((bVar1 & 1) << 1 | (uint)(bVar2 >> 7)) << 0xc;
              *(uint *)(iVar16 + 0x38) = uVar11 | ((bVar2 & 0x7f) >> 5) << 0xc;
              if (bVar5) {
                FUN_0033fa10(param_2);
              }
              iVar10 = *(int *)(iVar16 + 0x28);
              iVar12 = *(int *)(iVar16 + 0x2c);
              *(undefined4 *)(param_2 + 0x30) = 2;
              *(undefined4 *)(param_2 + 0x70) = 2;
              *(uint *)(param_2 + 0x380) = ((bVar4 & 0x7f) >> 5) * iVar10 + iVar10;
              *(uint *)(param_2 + 900) = (bVar4 & 0x1f) * iVar12 + iVar12;
            }
          }
          else if ((*pbVar6 >> 4 == 8) && (4 < iVar10)) {
            uVar13 = (uint)pbVar6[3];
            bVar1 = pbVar6[4];
            param_1[9] = 1;
            if ((int)(uVar13 << 0x1e) < 0) {
              if (*(int *)(iVar16 + 0x30) == 0) {
                if ((int)((uint)bVar1 << 0x18) < 0) {
                  param_1[9] = 2;
                }
LAB_0029211c:
                if ((int)(uVar13 << 0x18) < 0) {
                  param_1[0x4d] = 2;
                }
                else {
                  param_1[0x4d] = 3;
                }
                goto joined_r0x00291fb2;
              }
              if ((int)(uVar13 << 0x18) < 0) {
                iVar10 = 5;
              }
              else {
                iVar10 = 3;
              }
              param_1[9] = iVar10;
            }
            else if (*(int *)(iVar16 + 0x30) == 0) goto LAB_0029211c;
            param_1[0x4d] = 1;
          }
        }
      }
      else if (local_3c[0] < 0x1b6) {
        if (local_3c[0] == 0x100) {
          if ((1 < iVar10) && (param_1[8] = (pbVar6[1] & 0x3f) >> 3, 3 < iVar10)) {
            uVar17 = (uint)(pbVar6[3] >> 3) | (uint)pbVar6[2] << 5 | (pbVar6[1] & 7) << 0xd;
          }
        }
        else if (local_3c[0] == 0x1b3) {
          if (6 < iVar10) {
            iVar10 = *(int *)(param_2 + 0x78);
            *(uint *)(iVar16 + 0x34) = (uint)(pbVar6[1] >> 4) | (uint)*pbVar6 << 4;
            *(uint *)(iVar16 + 0x38) = (pbVar6[1] & 0xf) << 8 | (uint)pbVar6[2];
            if ((((iVar10 == 0) || (*(int *)(param_2 + 0x7c) == 0)) ||
                (*(int *)(param_2 + 0x80) == 0)) || (*(int *)(param_2 + 0x84) == 0)) {
              bVar5 = true;
              FUN_0033fa10(param_2);
            }
            iVar10 = (pbVar6[3] & 0xf) * 8;
            uVar7 = *(undefined4 *)(&DAT_004a1f94 + iVar10);
            uVar9 = *(undefined4 *)(&DAT_004a1f98 + iVar10);
            *(undefined4 *)(param_2 + 0x380) = uVar7;
            *(undefined4 *)(param_2 + 900) = uVar9;
            *(undefined4 *)(iVar16 + 0x28) = uVar7;
            *(undefined4 *)(iVar16 + 0x2c) = uVar9;
            bVar1 = pbVar6[5];
            bVar2 = pbVar6[4];
            bVar3 = pbVar6[6];
            *(undefined4 *)(param_2 + 0x30) = 1;
            *(undefined4 *)(param_2 + 0x70) = 1;
            uVar14 = (uint)bVar1 << 2 | (uint)bVar2 << 10 | (uint)(bVar3 >> 6);
          }
        }
        else if (local_3c[0] - 0x101 < 0xaf) break;
      }
      else if (local_3c[0] == 0xffffffff) break;
joined_r0x00291fb2:
    } while (pbVar6 < pbVar15);
    if (*(int *)(param_2 + 0x30) == 2) {
      if (uVar14 != 0) {
        *(uint *)(param_2 + 0x21c) = uVar14 * 400;
LAB_00291f56:
        if (uVar17 != 0xffff) goto LAB_00291f5e;
      }
    }
    else if (uVar14 != 0) {
      if (uVar14 == 0x3ffff || *(int *)(param_2 + 0x30) != 1) goto LAB_00291f56;
LAB_00291f5e:
      *(uint *)(param_2 + 0x48) = uVar14 * 400;
      iVar10 = *(int *)(param_2 + 0x380);
      pbVar15 = param_5;
      iVar16 = param_6;
      goto joined_r0x00291f90;
    }
  }
  iVar10 = *(int *)(param_2 + 0x380);
  pbVar15 = param_5;
  iVar16 = param_6;
joined_r0x00291f90:
  if (iVar10 != 0) {
    param_5 = pbVar15;
    param_6 = iVar16;
    av_mul_q(&local_30,*(undefined4 *)(param_2 + 0x380),*(undefined4 *)(param_2 + 900),
             *(undefined4 *)(param_2 + 0x70),1);
    *(undefined4 *)(param_2 + 0x68) = uStack_2c;
    *(undefined4 *)(param_2 + 0x6c) = local_30;
  }
  *param_3 = pbVar15;
  *param_4 = iVar16;
  return iVar8;
}
