// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00073080、num_rows、FUN_00072600、FUN_00072144、num_columns，使用字符串 "norm_mat.num_rows() == 1"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00045c10
// 地址：0x45c10
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00045c10(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  int *piVar5;
  int *piVar7;
  int *piVar6;
  float *pfVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  int local_108 [3];
  int local_fc;
  int local_f8;
  int local_f4;
  undefined1 auStack_f0 [180];
  int local_3c;

  local_108[0] = *(int *)(param_2 + 4);
  local_108[1] = 1;
  local_3c = __stack_chk_guard;
  if ((local_108[0] != 1) &&
     (iVar1 = FUN_00073080(local_108,local_108 + 1,"norm_mat.num_rows() == 1"), iVar1 != 0)) {
    FUN_00072600(auStack_f0,
                 "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/modules/audio_processing/beamformer/nonlinear_beamformer.cc"
                 ,0x52);
                    /* WARNING: Subroutine does not return */
    FUN_00072144(auStack_f0);
  }
  local_108[2] = *(int *)(param_2 + 8);
  iVar1 = *(int *)(param_1 + 4);
  local_fc = iVar1;
  if (local_108[2] != iVar1) {
    iVar1 = FUN_00073080(local_108 + 2,&local_fc,"norm_mat.num_columns() == mat.num_rows()");
    if (iVar1 != 0) {
      FUN_00072600(auStack_f0,
                   "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/modules/audio_processing/beamformer/nonlinear_beamformer.cc"
                   ,0x53);
                    /* WARNING: Subroutine does not return */
      FUN_00072144(auStack_f0);
    }
    iVar1 = *(int *)(param_2 + 8);
  }
  local_f4 = *(int *)(param_1 + 8);
  local_f8 = iVar1;
  if (local_f4 != iVar1) {
    iVar1 = FUN_00073080(&local_f8,&local_f4,"norm_mat.num_columns() == mat.num_columns()");
    if (iVar1 != 0) {
      FUN_00072600(auStack_f0,
                   "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/modules/audio_processing/beamformer/nonlinear_beamformer.cc"
                   ,0x54);
                    /* WARNING: Subroutine does not return */
      FUN_00072144(auStack_f0);
    }
    iVar1 = *(int *)(param_2 + 8);
  }
  piVar5 = *(int **)(param_1 + 0x18);
  if (iVar1 < 1) {
    fVar13 = 0.0;
  }
  else {
    fVar13 = 0.0;
    iVar2 = 0;
    pfVar4 = (float *)(**(int **)(param_2 + 0x18) + 4);
    pfVar3 = pfVar4;
    do {
      fVar11 = 0.0;
      piVar6 = piVar5;
      pfVar8 = pfVar4;
      fVar12 = fVar11;
      do {
        piVar7 = piVar6 + 1;
        uVar9 = FUN_00088518(pfVar8[-1],-*pfVar8,*(undefined4 *)(*piVar6 + iVar2),
                             ((undefined4 *)(*piVar6 + iVar2))[1]);
        fVar11 = fVar11 + (float)uVar9;
        fVar12 = fVar12 + (float)((ulonglong)uVar9 >> 0x20);
        piVar6 = piVar7;
        pfVar8 = pfVar8 + 2;
      } while (piVar7 != piVar5 + iVar1);
      fVar10 = *pfVar3;
      iVar2 = iVar2 + 8;
      pfVar8 = pfVar3 + -1;
      pfVar3 = pfVar3 + 2;
      fVar12 = (float)FUN_00088518(fVar11,fVar12,*pfVar8,fVar10);
      fVar13 = fVar13 + fVar12;
    } while (iVar2 != iVar1 * 8);
    if (fVar13 < 0.0) {
      fVar13 = 0.0;
    }
  }
  if (local_3c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(fVar13);
  }
  return;
}
