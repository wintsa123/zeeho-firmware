// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00073080、num_rows、FUN_00072600、FUN_00072144、num_columns，使用字符串 "lhs.num_rows() == 1"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00045a24
// 地址：0x45a24
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00045a24(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  int local_f0 [3];
  undefined4 local_e4;
  int local_e0;
  int local_dc;
  undefined1 auStack_d8 [180];
  int local_24;

  local_f0[0] = *(int *)(param_1 + 4);
  local_24 = __stack_chk_guard;
  local_f0[1] = 1;
  if ((local_f0[0] != 1) &&
     (iVar1 = FUN_00073080(local_f0,local_f0 + 1,"lhs.num_rows() == 1"), iVar1 != 0)) {
    FUN_00072600(auStack_d8,
                 "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/modules/audio_processing/beamformer/nonlinear_beamformer.cc"
                 ,0x69,iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_00072144(auStack_d8);
  }
  local_f0[2] = *(int *)(param_2 + 4);
  local_e4 = 1;
  if ((local_f0[2] != 1) &&
     (iVar1 = FUN_00073080(local_f0 + 2,&local_e4,"rhs.num_rows() == 1"), iVar1 != 0)) {
    FUN_00072600(auStack_d8,
                 "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/modules/audio_processing/beamformer/nonlinear_beamformer.cc"
                 ,0x6a,iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_00072144(auStack_d8);
  }
  local_e0 = *(int *)(param_1 + 8);
  iVar1 = *(int *)(param_2 + 8);
  local_dc = iVar1;
  if (local_e0 != iVar1) {
    iVar1 = FUN_00073080(&local_e0,&local_dc,"lhs.num_columns() == rhs.num_columns()");
    if (iVar1 != 0) {
      FUN_00072600(auStack_d8,
                   "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/modules/audio_processing/beamformer/nonlinear_beamformer.cc"
                   ,0x6b,iVar1);
                    /* WARNING: Subroutine does not return */
      FUN_00072144(auStack_d8);
    }
    iVar1 = *(int *)(param_1 + 8);
  }
  if (iVar1 < 1) {
    fVar7 = 0.0;
    fVar8 = fVar7;
  }
  else {
    iVar2 = **(int **)(param_1 + 0x18);
    fVar7 = 0.0;
    pfVar3 = (float *)(iVar2 + 4);
    puVar5 = (undefined4 *)(**(int **)(param_2 + 0x18) + 4);
    fVar8 = fVar7;
    do {
      pfVar4 = pfVar3 + 2;
      uVar6 = FUN_00088518(pfVar3[-1],-*pfVar3,puVar5[-1],*puVar5);
      fVar7 = fVar7 + (float)uVar6;
      fVar8 = fVar8 + (float)((ulonglong)uVar6 >> 0x20);
      pfVar3 = pfVar4;
      puVar5 = puVar5 + 2;
    } while (pfVar4 != (float *)(iVar2 + iVar1 * 8 + 4));
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(fVar7,fVar8);
  }
  return;
}
