// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_image_copy_plane、FUN_0007cd68，操作全局量 LAB_0006b360，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006b1a4
// 地址：0x6b1a4
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_0006b1a4(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,int *param_11)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  byte *pbVar15;
  char *pcVar16;
  byte *local_70;
  int local_58;
  int local_50;
  int local_3c;
  int local_38;

  if (param_10 == 0) {
    av_image_copy_plane(param_4,param_5,param_2,param_3,param_8,param_9);
  }
  local_50 = param_11[2];
  iVar5 = param_11[3];
  if (local_50 <= iVar5) {
    local_58 = local_50 * param_5 + param_4;
    local_38 = local_50 * param_3;
    iVar7 = param_11[1];
    local_3c = param_7 * local_50;
    do {
      iVar14 = *param_11;
      if (iVar14 <= iVar7) {
        local_70 = (byte *)(param_6 + local_3c + iVar14);
        do {
          uVar10 = (uint)*local_70;
          if (uVar10 == 0) {
            if (param_10 == 0) {
              *(undefined1 *)(local_58 + iVar14) = *(undefined1 *)(param_2 + local_38 + iVar14);
              iVar7 = param_11[1];
            }
          }
          else {
            uVar2 = local_50 - uVar10 & ~((int)(local_50 - uVar10) >> 0x1f);
            uVar12 = iVar14 - uVar10 & ~((int)(iVar14 - uVar10) >> 0x1f);
            iVar5 = uVar10 + local_50;
            if (param_9 + -1 <= (int)(uVar10 + local_50)) {
              iVar5 = param_9 + -1;
            }
            iVar7 = param_8 + -1;
            if ((int)(uVar10 + iVar14) <= param_8 + -1) {
              iVar7 = uVar10 + iVar14;
            }
            pbVar6 = (byte *)(uVar2 * param_5 + uVar12 + param_4);
            iVar8 = uVar2 * param_7 + uVar12 + param_6;
            if (iVar5 < (int)uVar2) {
LAB_0006b360:
              uVar1 = 0xff;
            }
            else {
              iVar9 = (iVar7 + 1) - uVar12;
              iVar11 = 0;
              iVar3 = 0;
              uVar4 = 0;
              do {
                if ((int)uVar12 <= iVar7) {
                  pcVar16 = (char *)(iVar8 + -1);
                  iVar13 = 0;
                  pbVar15 = pbVar6;
                  do {
                    pcVar16 = pcVar16 + 1;
                    if ((*pcVar16 == '\0') &&
                       (*(int *)(*(int *)(*(int *)(param_1 + uVar10 * 4) + iVar13) + iVar11 * 4) !=
                        0)) {
                      uVar4 = uVar4 + 1;
                      iVar3 = iVar3 + (uint)*pbVar15;
                    }
                    pbVar15 = pbVar15 + 1;
                    iVar13 = iVar13 + 4;
                  } while ((char *)(iVar8 + (iVar7 - uVar12)) != pcVar16);
                  pbVar6 = pbVar6 + iVar9;
                  iVar8 = iVar8 + iVar9;
                }
                iVar11 = iVar11 + 1;
                pbVar6 = pbVar6 + (param_5 - iVar9);
                iVar8 = iVar8 + (param_7 - iVar9);
              } while ((iVar5 + 1) - uVar2 != iVar11);
              if (uVar4 == 0) goto LAB_0006b360;
              uVar1 = FUN_0007cd68(iVar3 + (uVar4 >> 1));
            }
            *(undefined1 *)(local_58 + iVar14) = uVar1;
            iVar7 = param_11[1];
          }
          iVar14 = iVar14 + 1;
          local_70 = local_70 + 1;
        } while (iVar14 <= iVar7);
        iVar5 = param_11[3];
      }
      local_58 = local_58 + param_5;
      local_50 = local_50 + 1;
      local_38 = local_38 + param_3;
      local_3c = local_3c + param_7;
    } while (local_50 <= iVar5);
  }
  return;
}
