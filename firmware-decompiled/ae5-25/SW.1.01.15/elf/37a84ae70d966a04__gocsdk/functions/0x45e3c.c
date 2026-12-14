// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00073080、num_rows、FUN_00072600、FUN_00072144、num_columns，使用字符串 "in.num_rows() == 1"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00045e3c
// 地址：0x45e3c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00045e3c(int param_1,int param_2)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  float *pfVar10;
  undefined8 uVar11;
  int local_f8 [3];
  int local_ec;
  int local_e8;
  int local_e4;
  undefined1 auStack_e0 [180];
  int local_2c;

  local_f8[0] = *(int *)(param_1 + 4);
  local_f8[1] = 1;
  local_2c = __stack_chk_guard;
  if ((local_f8[0] != 1) &&
     (iVar1 = FUN_00073080(local_f8,local_f8 + 1,"in.num_rows() == 1"), iVar1 != 0)) {
    FUN_00072600(auStack_e0,
                 "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/modules/audio_processing/beamformer/nonlinear_beamformer.cc"
                 ,0x99);
                    /* WARNING: Subroutine does not return */
    FUN_00072144(auStack_e0);
  }
  local_f8[2] = *(int *)(param_2 + 4);
  local_e4 = *(int *)(param_1 + 8);
  local_ec = local_e4;
  if (local_f8[2] != local_e4) {
    iVar1 = FUN_00073080(local_f8 + 2,&local_ec,"out->num_rows() == in.num_columns()");
    if (iVar1 != 0) {
      FUN_00072600(auStack_e0,
                   "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/modules/audio_processing/beamformer/nonlinear_beamformer.cc"
                   ,0x9a);
                    /* WARNING: Subroutine does not return */
      FUN_00072144(auStack_e0);
    }
    local_e4 = *(int *)(param_1 + 8);
  }
  local_e8 = *(int *)(param_2 + 8);
  if ((local_e8 != local_e4) &&
     (iVar1 = FUN_00073080(&local_e8,&local_e4,"out->num_columns() == in.num_columns()"), iVar1 != 0
     )) {
    FUN_00072600(auStack_e0,
                 "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/modules/audio_processing/beamformer/nonlinear_beamformer.cc"
                 ,0x9b);
                    /* WARNING: Subroutine does not return */
    FUN_00072144(auStack_e0);
  }
  iVar7 = *(int *)(param_2 + 4);
  iVar9 = *(int *)(param_2 + 0x18);
  iVar1 = **(int **)(param_1 + 0x18);
  if (0 < iVar7) {
    iVar6 = *(int *)(param_2 + 8);
    pfVar2 = (float *)(iVar1 + 4);
    iVar5 = 0;
    pfVar10 = pfVar2;
    do {
      if (0 < iVar6) {
        pfVar3 = pfVar2;
        puVar8 = (undefined4 *)(*(int *)(iVar9 + iVar5 * 4) + 4);
        do {
          pfVar4 = pfVar3 + 2;
          uVar11 = FUN_00088518(pfVar10[-1],*pfVar10,pfVar3[-1],-*pfVar3);
          puVar8[-1] = (int)uVar11;
          *puVar8 = (int)((ulonglong)uVar11 >> 0x20);
          pfVar3 = pfVar4;
          puVar8 = puVar8 + 2;
        } while (pfVar4 != (float *)(iVar1 + iVar6 * 8 + 4));
      }
      iVar5 = iVar5 + 1;
      pfVar10 = pfVar10 + 2;
    } while (iVar5 != iVar7);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
