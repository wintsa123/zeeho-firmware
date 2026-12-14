// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_frame_free、FUN_0007a260、av_frame_copy_props、av_image_copy_plane、FUN_000399b0，操作全局量 LAB_0004e208、LAB_0004e09a，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004dfb0
// 地址：0x4dfb0
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int FUN_0004dfb0(int param_1,int *param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  int iVar10;
  int iVar11;
  undefined1 *puVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  undefined1 *puVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int local_3c;
  int *local_2c [2];

  iVar17 = *(int *)(param_1 + 8);
  uVar15 = *(uint *)(iVar17 + 0x28);
  iVar16 = *(int *)(iVar17 + 0x2c);
  local_2c[0] = param_2;
  if (uVar15 == 0) {
    av_frame_free(local_2c);
    if (*(int *)(iVar17 + 0x28) != 0) {
      return 0;
    }
  }
  else {
    uVar19 = 0;
    iVar2 = 0;
    local_3c = 0;
    do {
      iVar14 = *(int *)(*(int *)(iVar17 + 0x20) + uVar19 * 4);
      if (*(int *)(iVar14 + 0x90) == 0) {
        iVar2 = *(int *)(iVar16 + 8 + uVar19 * 4);
        puVar3 = (undefined4 *)
                 FUN_0007a260(iVar14,*(undefined4 *)(iVar14 + 0x14),*(undefined4 *)(iVar14 + 0x18));
        if (puVar3 == (undefined4 *)0x0) {
          iVar2 = -0xc;
LAB_0004e208:
          av_frame_free(local_2c);
          if (*(int *)(iVar17 + 0x28) == local_3c) {
            return -0x20464f45;
          }
          return iVar2;
        }
        av_frame_copy_props(puVar3,local_2c[0]);
        if (*(int *)(iVar16 + 0x28) == 0) {
          av_image_copy_plane(*puVar3,puVar3[8],local_2c[0][iVar2],local_2c[0][iVar2 + 8],
                              *(undefined4 *)(iVar16 + (iVar2 + 6) * 4),
                              *(undefined4 *)(iVar14 + 0x18));
          iVar2 = FUN_000399b0(iVar14,puVar3);
        }
        else {
          iVar11 = *(int *)(iVar14 + 0x18);
          iVar20 = *(int *)(iVar16 + 0x2c);
          iVar21 = *(int *)(iVar16 + 0x30);
          iVar10 = *local_2c[0];
          iVar5 = local_2c[0][8];
          puVar12 = (undefined1 *)*puVar3;
          iVar6 = puVar3[8];
          iVar7 = *(int *)(iVar14 + 0x14);
          if (0 < iVar11) {
            if (iVar21 == 1) {
              iVar21 = 0;
              do {
                while (iVar20 != 1) {
                  if ((iVar20 == 2) && (0 < iVar7)) {
                    puVar4 = (undefined1 *)(iVar10 + iVar2 * 2);
                    puVar18 = puVar12;
                    do {
                      puVar8 = puVar18 + 2;
                      *puVar18 = *puVar4;
                      puVar4 = puVar4 + 1;
                      puVar18[1] = *puVar4;
                      puVar18 = puVar8;
                    } while (puVar8 != puVar12 + iVar7 * 2);
                  }
LAB_0004e09a:
                  iVar21 = iVar21 + 1;
                  puVar12 = puVar12 + iVar6;
                  iVar10 = iVar10 + iVar5;
                  if (iVar11 == iVar21) goto LAB_0004e0ae;
                }
                if (iVar7 < 1) goto LAB_0004e09a;
                puVar18 = puVar12 + -1;
                puVar4 = (undefined1 *)(iVar10 + iVar2 + -1);
                do {
                  puVar4 = puVar4 + 1;
                  puVar18 = puVar18 + 1;
                  *puVar18 = *puVar4;
                } while (puVar18 != puVar12 + iVar7 + -1);
                iVar21 = iVar21 + 1;
                puVar12 = puVar12 + iVar6;
                iVar10 = iVar10 + iVar5;
              } while (iVar11 != iVar21);
            }
            else {
              puVar4 = puVar12 + -1;
              puVar12 = puVar12 + iVar7 * 2;
              iVar13 = 0;
              do {
                while (iVar20 != 1) {
                  if ((iVar20 == 2) && (0 < iVar7)) {
                    puVar8 = (undefined1 *)(iVar10 + iVar2 * 2 + 1);
                    puVar18 = puVar4 + 1;
                    do {
                      puVar9 = puVar18 + 2;
                      *puVar18 = puVar8[-1];
                      uVar1 = *puVar8;
                      puVar8 = puVar8 + iVar21;
                      puVar18[1] = uVar1;
                      puVar18 = puVar9;
                    } while (puVar9 != puVar12);
                  }
LAB_0004e1c0:
                  iVar13 = iVar13 + 1;
                  iVar10 = iVar10 + iVar5;
                  puVar4 = puVar4 + iVar6;
                  puVar12 = puVar12 + iVar6;
                  if (iVar11 == iVar13) goto LAB_0004e0ae;
                }
                if (iVar7 < 1) goto LAB_0004e1c0;
                puVar8 = (undefined1 *)(iVar10 + iVar2);
                puVar18 = puVar4;
                do {
                  uVar1 = *puVar8;
                  puVar8 = puVar8 + iVar21;
                  puVar18 = puVar18 + 1;
                  *puVar18 = uVar1;
                } while (puVar18 != puVar4 + iVar7);
                iVar13 = iVar13 + 1;
                iVar10 = iVar10 + iVar5;
                puVar4 = puVar4 + iVar6;
                puVar12 = puVar12 + iVar6;
              } while (iVar11 != iVar13);
            }
          }
LAB_0004e0ae:
          iVar2 = FUN_000399b0(iVar14,puVar3);
        }
        if (iVar2 == -0x20464f45) {
          uVar15 = *(uint *)(iVar17 + 0x28);
          local_3c = local_3c + 1;
        }
        else {
          if (iVar2 < 0) goto LAB_0004e208;
          uVar15 = *(uint *)(iVar17 + 0x28);
        }
      }
      uVar19 = uVar19 + 1;
    } while (uVar19 < uVar15);
    av_frame_free(local_2c);
    if (*(int *)(iVar17 + 0x28) != local_3c) {
      if (iVar2 == -0x20464f45) {
        return 0;
      }
      return iVar2;
    }
  }
  return -0x20464f45;
}
