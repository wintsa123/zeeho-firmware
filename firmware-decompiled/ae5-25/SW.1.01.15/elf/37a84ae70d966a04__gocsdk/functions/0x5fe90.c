// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_00048f84、size、FUN_00072600、FUN_00072144，使用字符串 "array_geometry.size() > 1u"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005fe90
// 地址：0x5fe90
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0005fff4) */

void FUN_0005fe90(int *param_1)

{
  uint uVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  uint local_f0 [2];
  undefined1 auStack_e8 [180];
  int local_34;

  iVar4 = *param_1;
  iVar2 = param_1[1] - iVar4;
  local_f0[0] = (iVar2 >> 2) * -0x55555555;
  local_f0[1] = 1;
  local_34 = __stack_chk_guard;
  if (local_f0[0] < 2) {
    iVar2 = FUN_00048f84(local_f0,local_f0 + 1,"array_geometry.size() > 1u");
    if (iVar2 != 0) {
      FUN_00072600(auStack_e8,
                   "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/modules/audio_processing/beamformer/array_util.cc"
                   ,0x1a);
                    /* WARNING: Subroutine does not return */
      FUN_00072144(auStack_e8);
    }
    iVar4 = *param_1;
    iVar2 = param_1[1] - iVar4;
  }
  fVar10 = 3.4028235e+38;
  iVar8 = 0xc;
  uVar7 = 0;
  while (uVar1 = (iVar2 >> 2) * -0x55555555, uVar7 < uVar1 - 1) {
    uVar7 = uVar7 + 1;
    if (uVar7 < uVar1) {
      uVar1 = uVar7;
      iVar6 = iVar8;
      do {
        pfVar3 = (float *)(iVar4 + iVar8 + -0xc);
        pfVar5 = (float *)(iVar4 + iVar6);
        fVar9 = SQRT((pfVar3[1] - pfVar5[1]) * (pfVar3[1] - pfVar5[1]) +
                     (*pfVar3 - *pfVar5) * (*pfVar3 - *pfVar5) +
                     (pfVar3[2] - pfVar5[2]) * (pfVar3[2] - pfVar5[2]));
        iVar4 = *param_1;
        uVar1 = uVar1 + 1;
        iVar6 = iVar6 + 0xc;
        iVar2 = param_1[1] - iVar4;
        if (fVar9 < fVar10) {
          fVar10 = fVar9;
        }
      } while (uVar1 < (uint)((iVar2 >> 2) * -0x55555555));
    }
    iVar8 = iVar8 + 0xc;
  }
  if (local_34 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(fVar10);
  }
  return;
}
