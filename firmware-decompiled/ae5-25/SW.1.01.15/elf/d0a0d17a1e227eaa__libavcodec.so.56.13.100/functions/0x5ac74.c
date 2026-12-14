// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log，使用字符串 "TNS filter order %d is greater than maximum %…"，并访问全局量 PTR_DAT_005acfd8，根据条件分支处理。
// 名称：FUN_0005ac74
// 地址：0x5ac74
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4
FUN_0005ac74(undefined4 *param_1,int *param_2,int param_3,int *param_4,int param_5,int *param_6)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *puVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint *puVar18;
  undefined *puVar19;
  int local_68;
  int local_64;

  if (param_5 == 2) {
    iVar11 = 1;
    local_64 = 7;
  }
  else {
    iVar11 = 0;
    if (*param_2 == 1) {
      local_64 = 0x14;
    }
    else {
      local_64 = 0xc;
    }
  }
  if (0 < *param_6) {
    iVar17 = *param_4;
    local_68 = 1;
    uVar13 = param_4[4];
    uVar8 = param_4[2];
    while( true ) {
      uVar5 = uVar8 & 7;
      uVar12 = *(uint *)(iVar17 + (uVar8 >> 3));
      uVar8 = uVar8 + (2 - iVar11);
      if (uVar13 <= uVar8) {
        uVar8 = uVar13;
      }
      param_4[2] = uVar8;
      uVar5 = ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
               uVar12 >> 0x18) << uVar5) >> iVar11 + 0x1e;
      *(uint *)(param_3 + local_68 * 4) = uVar5;
      if (uVar5 != 0) {
        uVar12 = uVar8 & 7;
        iVar16 = 0;
        bVar2 = *(byte *)(iVar17 + (uVar8 >> 3));
        if ((int)uVar8 < (int)uVar13) {
          uVar8 = uVar8 + 1;
        }
        param_4[2] = uVar8;
        uVar12 = ((uint)bVar2 << uVar12 & 0xff) >> 7;
        puVar18 = (uint *)(param_3 + 0x14 + local_68 * 0x10);
        do {
          uVar6 = uVar8 + (3 - iVar11) * 2;
          uVar3 = *(uint *)(iVar17 + (uVar8 >> 3));
          if (uVar13 <= uVar6) {
            uVar6 = uVar13;
          }
          param_4[2] = uVar6;
          uVar7 = uVar6 + iVar11 * -2 + 5;
          *puVar18 = ((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                      uVar3 >> 0x18) << (uVar8 & 7)) >> ((3 - iVar11) * -2 + 0x20U & 0xff);
          uVar3 = *(uint *)(iVar17 + (uVar6 >> 3));
          uVar8 = uVar7;
          if (uVar13 <= uVar7) {
            uVar8 = uVar13;
          }
          param_4[2] = uVar8;
          uVar6 = ((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                   uVar3 >> 0x18) << (uVar6 & 7)) >> iVar11 * 2 + 0x1b;
          puVar18[0x40] = uVar6;
          if (local_64 < (int)uVar6) {
            av_log(*param_1,0x10,"TNS filter order %d is greater than maximum %d.\n",uVar6,local_64)
            ;
            *(undefined4 *)(param_3 + (iVar16 + (local_68 + -1) * 4 + 0x48) * 4 + 4) = 0;
            return 0xbebbb1b7;
          }
          if (uVar6 != 0) {
            uVar7 = uVar8 >> 3;
            uVar3 = ((uint)*(byte *)(iVar17 + uVar7) << (uVar8 & 7) & 0xff) >> 7;
            if ((int)uVar8 < (int)uVar13) {
              uVar9 = uVar8 + 1;
              param_4[2] = uVar9;
              puVar18[0x20] = uVar3;
              uVar7 = uVar9 >> 3;
              uVar10 = uVar9;
              if ((int)uVar9 < (int)uVar13) {
                uVar10 = uVar8 + 2;
              }
              pbVar1 = (byte *)(iVar17 + uVar7);
              if ((int)uVar9 < (int)uVar13) {
                uVar7 = uVar10 >> 3;
              }
              uVar3 = (uint)*pbVar1 << (uVar9 & 7);
              uVar8 = uVar10;
            }
            else {
              param_4[2] = uVar8;
              puVar18[0x20] = uVar3;
              uVar3 = (uint)*(byte *)(iVar17 + uVar7) << (uVar8 & 7);
            }
            uVar3 = (uVar3 & 0xff) >> 7;
            param_4[2] = uVar8;
            iVar15 = (uVar12 + 3) - uVar3;
            iVar4 = 0;
            puVar19 = (&PTR_DAT_005acfd8)[(short)uVar3 * 2 + uVar12];
            puVar14 = (undefined4 *)((int)(puVar18 + 1) * 0x14 + param_3 * -0x13 + -0x17c);
            do {
              uVar3 = *(uint *)(iVar17 + uVar7);
              uVar10 = uVar8 & 7;
              uVar8 = uVar8 + iVar15;
              iVar4 = iVar4 + 1;
              if (uVar13 <= uVar8) {
                uVar8 = uVar13;
              }
              param_4[2] = uVar8;
              uVar7 = uVar8 >> 3;
              *puVar14 = *(undefined4 *)
                          (puVar19 +
                          (((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 |
                             (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18) << uVar10) >>
                          (0x20U - iVar15 & 0xff)) * 4);
              puVar14 = puVar14 + 1;
            } while (iVar4 < (int)uVar6);
          }
          iVar16 = iVar16 + 1;
          puVar18 = puVar18 + 1;
        } while (iVar16 < (int)uVar5);
      }
      if (*param_6 <= local_68) break;
      local_68 = local_68 + 1;
    }
  }
  return 0;
}
