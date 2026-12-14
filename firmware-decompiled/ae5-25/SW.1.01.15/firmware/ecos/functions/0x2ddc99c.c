// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02ddc7a4、FUN_ram_02d10ba6，使用字符串 "bad size %d "，并访问全局量 LAB_ram_02ddccc2，根据条件分支处理。
// 名称：FUN_ram_02ddc99c
// 地址：0x2ddc99c
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02ddc99c(int param_1,int param_2,undefined4 *param_3,undefined4 param_4,
                    undefined4 param_5,int *param_6)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  byte bVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  byte *pbVar15;
  byte *pbVar16;
  uint local_70;
  byte *local_68;

  pbVar7 = (byte *)(param_1 + param_2);
  if (param_2 < 0x98) {
    FUN_ram_02e6869e("bad size %d\n");
    iVar11 = -1;
  }
  else if (((uint)*(byte *)(param_1 + 0x93) << 0x18 |
           (uint)*(byte *)(param_1 + 0x91) << 8 | (uint)*(byte *)(param_1 + 0x92) << 0x10 |
           (uint)*(byte *)(param_1 + 0x90)) == 0x73646174) {
    pbVar9 = (byte *)(param_1 + 0x1c);
    if (pbVar9 < pbVar7) {
      local_70 = 0;
      local_68 = (byte *)0x0;
      iVar13 = 0;
      iVar11 = 0;
      do {
        while( true ) {
          uVar5 = (uint)pbVar9[5] << 8 |
                  (uint)pbVar9[7] << 0x18 | (uint)pbVar9[6] << 0x10 | (uint)pbVar9[4];
          uVar8 = (uint)*pbVar9 | (uint)pbVar9[3] << 0x18 | (uint)pbVar9[2] << 0x10 |
                  (uint)pbVar9[1] << 8;
          if (uVar5 == 0x73617474) break;
          if (uVar5 == 0x73646174) {
            local_68 = pbVar9 + 8;
            for (pbVar15 = local_68; pbVar15 < pbVar9 + uVar8; pbVar15 = pbVar15 + iVar12) {
              iVar12 = ((uint)*pbVar15 << 0x18 | (uint)pbVar15[1] << 0x10 | (uint)pbVar15[3] |
                       (uint)pbVar15[2] << 8) + 4;
              *pbVar15 = 0;
              pbVar15[1] = 0;
              pbVar15[2] = 0;
              pbVar15[3] = 1;
              iVar11 = iVar11 + iVar12;
            }
          }
          else if (uVar5 == 0x66647363) {
            pbVar16 = pbVar9 + 8;
            pbVar15 = pbVar9 + uVar8;
            if (pbVar16 < pbVar15) {
              do {
                while( true ) {
                  uVar5 = (uint)pbVar16[5] << 8 |
                          (uint)pbVar16[7] << 0x18 | (uint)pbVar16[6] << 0x10 | (uint)pbVar16[4];
                  uVar10 = (uint)pbVar16[3] << 0x18 | (uint)pbVar16[2] << 0x10 | (uint)*pbVar16 |
                           (uint)pbVar16[1] << 8;
                  if (uVar5 == 0x6578746e) break;
                  if (uVar5 == 0x7664696d) {
                    FUN_ram_02e6869e("width:%d,height:%d\n",
                                     (uint)pbVar16[0xb] << 0x18 | (uint)pbVar16[10] << 0x10 |
                                     (uint)pbVar16[8] | (uint)pbVar16[9] << 8,
                                     (uint)pbVar16[0xd] << 8 |
                                     (uint)pbVar16[0xf] << 0x18 | (uint)pbVar16[0xe] << 0x10 |
                                     (uint)pbVar16[0xc]);
                  }
LAB_ram_02ddccc2:
                  pbVar16 = pbVar16 + uVar10;
                  if (pbVar15 <= pbVar16) goto LAB_ram_02ddca60;
                }
                iVar13 = FUN_ram_02ddc7a4(pbVar16,(int)pbVar7 - (int)pbVar16,param_4,param_5);
                *param_6 = iVar13;
                if (iVar13 - 1U < 0x93) {
                  iVar12 = param_1 + (0x94 - iVar13);
                  FUN_ram_02d10ba6(iVar12,param_4,iVar13);
                  FUN_ram_02e6869e("found sps pps\n");
                  FUN_ram_02e6869e("0x%2x 0x%2x 0x%2x 0x%2x 0x%2x 0x%2x 0x%2x 0x%2x\n",
                                   *(undefined1 *)(param_1 + (0x94 - iVar13)),
                                   *(undefined1 *)(iVar12 + 1),*(undefined1 *)(iVar12 + 2),
                                   *(undefined1 *)(iVar12 + 3),*(undefined1 *)(iVar12 + 4),
                                   *(undefined1 *)(iVar12 + 5),*(undefined1 *)(iVar12 + 6),
                                   *(undefined1 *)(iVar12 + 7));
                  goto LAB_ram_02ddccc2;
                }
                pbVar16 = pbVar16 + uVar10;
                iVar13 = 0;
              } while (pbVar16 < pbVar15);
            }
          }
LAB_ram_02ddca60:
          pbVar9 = pbVar9 + uVar8;
          if (pbVar7 <= pbVar9) goto LAB_ram_02ddcb90;
        }
        pbVar15 = pbVar9 + 8;
        pbVar16 = pbVar9 + uVar8;
        if (pbVar16 <= pbVar15) goto LAB_ram_02ddca60;
        do {
          while (((uVar5 = (uint)*pbVar15 | (uint)pbVar15[3] << 0x18 | (uint)pbVar15[2] << 0x10 |
                           (uint)pbVar15[1] << 8,
                  ((uint)pbVar15[5] << 8 |
                  (uint)pbVar15[7] << 0x18 | (uint)pbVar15[6] << 0x10 | (uint)pbVar15[4]) ==
                  0x6b657976 &&
                  (((uint)pbVar15[0xd] << 8 |
                   (uint)pbVar15[0xf] << 0x18 | (uint)pbVar15[0xe] << 0x10 | (uint)pbVar15[0xc]) ==
                   0x6964786b)) && (*(short *)(pbVar15 + 0x10) == 0x1d))) {
            pbVar1 = pbVar15 + 0x1e;
            pbVar2 = pbVar15 + 0x1d;
            pbVar3 = pbVar15 + 0x1b;
            pbVar4 = pbVar15 + 0x1c;
            pbVar15 = pbVar15 + uVar5;
            local_70 = (uint)*pbVar1 << 0x18 | (uint)*pbVar2 << 0x10 | (uint)*pbVar3 |
                       (uint)*pbVar4 << 8;
            if (pbVar16 <= pbVar15) goto LAB_ram_02ddcb80;
          }
          pbVar15 = pbVar15 + uVar5;
        } while (pbVar15 < pbVar16);
LAB_ram_02ddcb80:
        pbVar9 = pbVar9 + uVar8;
      } while (pbVar9 < pbVar7);
LAB_ram_02ddcb90:
      if (iVar11 != 0) {
        if (local_70 == 4) {
          bVar6 = 0x5a;
          bVar14 = false;
        }
        else {
          bVar6 = 0xe;
          if ((local_70 ^ 7) != 0) {
            bVar6 = 0;
          }
          bVar14 = (local_70 ^ 7) == 0;
        }
        pbVar7 = local_68 + iVar11;
        pbVar7[0] = 0;
        pbVar7[1] = 0;
        pbVar7[2] = 0;
        pbVar7[3] = 1;
        pbVar7[4] = 0x1a;
        pbVar7[5] = bVar14;
        pbVar7[6] = bVar6;
        *param_3 = local_68 + (-iVar13 - param_1);
        return iVar11 + 7 + iVar13;
      }
    }
    iVar11 = -3;
  }
  else {
    FUN_ram_02e6869e("not sdat\n");
    iVar11 = -2;
  }
  return iVar11;
}
