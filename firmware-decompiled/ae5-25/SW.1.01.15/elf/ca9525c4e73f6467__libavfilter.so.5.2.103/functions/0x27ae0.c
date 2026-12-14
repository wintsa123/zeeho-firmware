// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000391b0、FUN_00034720、av_samples_set_silence、av_rescale_q、FUN_000399b0，操作全局量 LAB_00027a5e，根据条件分支处理，包含循环遍历。
// 名称：FUN_00027ae0
// 地址：0x27ae0
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int FUN_00027ae0(int *param_1)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  longlong lVar15;
  uint local_34 [4];

  iVar10 = *param_1;
  iVar13 = *(int *)(iVar10 + 0x2c);
  iVar4 = FUN_000391b0(**(undefined4 **)(iVar10 + 0x10));
  if (((iVar4 == -0x20464f45) && (*(int *)(iVar10 + 0x4c) == 0)) &&
     (uVar11 = *(uint *)(iVar13 + 0x14), uVar11 != 0)) {
    if (0x7ff < uVar11) {
      uVar11 = 0x800;
    }
    uVar5 = FUN_00034720(param_1,uVar11);
    if (uVar5 != 0) {
      uVar14 = *(undefined4 *)(uVar5 + 0x50);
      uVar7 = *(undefined4 *)(uVar5 + 0x4c);
      iVar4 = param_1[0x25];
      uVar6 = *(undefined4 *)(uVar5 + 0x40);
      *(uint *)(iVar13 + 0x14) = *(int *)(iVar13 + 0x14) - uVar11;
      local_34[0] = uVar11;
      av_samples_set_silence(uVar6,0,uVar7,iVar4,uVar14);
      iVar4 = *(int *)(iVar13 + 0x18);
      iVar12 = *(int *)(iVar13 + 0x1c);
      lVar3 = *(longlong *)(iVar13 + 0x18);
      *(int *)(uVar5 + 0x88) = iVar4;
      *(int *)(uVar5 + 0x8c) = iVar12;
      if (iVar12 != -0x80000000 || iVar4 != 0) {
        local_34[2] = param_1[0xc];
        local_34[1] = 1;
        lVar15 = av_rescale_q(local_34[0],0,1,local_34[2],param_1[0xe],param_1[0xf]);
        *(longlong *)(iVar13 + 0x18) = lVar15 + lVar3;
      }
      iVar4 = **(int **)(iVar10 + 0x10);
      iVar10 = *(int *)(iVar4 + 8);
      local_34[0] = uVar5;
      if ((*(int *)(iVar10 + 0x4c) != 0) ||
         (iVar13 = *(int *)(iVar10 + 0x2c), *(int *)(iVar13 + 4) == 0)) {
        iVar4 = FUN_000399b0(**(undefined4 **)(iVar10 + 0x20),uVar5);
        return iVar4;
      }
      iVar12 = FUN_00034720(iVar4,*(undefined4 *)(uVar5 + 0x4c));
      if (iVar12 == 0) {
        iVar4 = -0xc;
      }
      else {
        av_frame_copy_props(iVar12,local_34[0]);
        iVar9 = 0;
        if (0 < *(int *)(iVar13 + 0xc)) {
          do {
            while( true ) {
              iVar8 = iVar9 * 0x10;
              iVar1 = iVar9 * 4;
              iVar2 = iVar9 * 4;
              if (*(int *)(*(int *)(iVar13 + 8) + iVar8) == 0) break;
              iVar9 = iVar9 + 1;
              (**(code **)(iVar13 + 0x20))
                        (*(int *)(iVar13 + 8) + iVar8,*(undefined4 *)(local_34[0] + 0x4c));
              if (*(int *)(iVar13 + 0xc) <= iVar9) goto LAB_00027a5e;
            }
            iVar9 = iVar9 + 1;
            memcpy(*(void **)(*(int *)(iVar12 + 0x40) + iVar2),
                   *(void **)(*(int *)(local_34[0] + 0x40) + iVar1),
                   *(int *)(iVar13 + 0x10) * *(int *)(local_34[0] + 0x4c));
          } while (iVar9 < *(int *)(iVar13 + 0xc));
        }
LAB_00027a5e:
        local_34[2] = *(undefined4 *)(iVar4 + 0x30);
        lVar3 = *(longlong *)(local_34[0] + 0x88);
        local_34[1] = 1;
        lVar15 = av_rescale_q(*(int *)(local_34[0] + 0x4c),*(int *)(local_34[0] + 0x4c) >> 0x1f,1,
                              local_34[2],*(undefined4 *)(iVar4 + 0x38),
                              *(undefined4 *)(iVar4 + 0x3c));
        *(longlong *)(iVar13 + 0x18) = lVar15 + lVar3;
        av_frame_free(local_34);
        iVar4 = FUN_000399b0(**(undefined4 **)(iVar10 + 0x20),iVar12);
      }
      return iVar4;
    }
    iVar4 = -0xc;
  }
  return iVar4;
}
