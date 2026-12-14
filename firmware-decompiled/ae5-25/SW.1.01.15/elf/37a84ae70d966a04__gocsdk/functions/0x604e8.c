// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00073080、num_rows、FUN_00072600、FUN_00072144、static_cast<int>，使用字符串 "1 == mat->num_rows()"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000604e8
// 地址：0x604e8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000604e8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,int param_5)

{
  float *pfVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  uint in_fpscr;
  float fVar7;
  undefined8 in_d0;
  float fVar8;
  float fVar9;
  float fVar10;
  double local_120;
  double local_118;
  float local_110;
  float local_10c [2];
  int local_104;
  int local_100;
  int local_fc;
  undefined1 auStack_f8 [180];
  int local_44;

  local_104 = *(int *)(param_5 + 4);
  local_44 = __stack_chk_guard;
  local_10c[1] = 1.4013e-45;
  if ((local_104 != 1) &&
     (iVar2 = FUN_00073080(local_10c + 1,&local_104,"1 == mat->num_rows()"), iVar2 != 0)) {
    FUN_00072600(auStack_f8,
                 "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/modules/audio_processing/beamformer/covariance_matrix_generator.cc"
                 ,0x61,iVar2);
                    /* WARNING: Subroutine does not return */
    FUN_00072144(auStack_f8);
  }
  iVar6 = *param_4;
  local_fc = *(int *)(param_5 + 8);
  iVar2 = (param_4[1] - iVar6 >> 2) * -0x55555555;
  local_100 = iVar2;
  if (local_fc != iVar2) {
    iVar2 = FUN_00073080(&local_100,&local_fc,
                         "static_cast<int>(geometry.size()) == mat->num_columns()");
    if (iVar2 != 0) {
      FUN_00072600(auStack_f8,
                   "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/modules/audio_processing/beamformer/covariance_matrix_generator.cc"
                   ,0x62,iVar2);
                    /* WARNING: Subroutine does not return */
      FUN_00072144(auStack_f8);
    }
    iVar6 = *param_4;
    iVar2 = (param_4[1] - iVar6 >> 2) * -0x55555555;
  }
  fVar8 = (float)VectorUnsignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  fVar10 = (float)VectorUnsignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  fVar9 = (float)VectorSignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
  piVar3 = *(int **)(param_5 + 0x18);
  if (iVar2 != 0) {
    sincosf((float)((ulonglong)in_d0 >> 0x20),local_10c,&local_110);
    pfVar4 = (float *)(iVar6 + 4);
    pfVar5 = (float *)*piVar3;
    do {
      pfVar1 = pfVar4 + -1;
      fVar7 = *pfVar4;
      pfVar4 = pfVar4 + 3;
      sincos((double)(((local_10c[0] * fVar7 + local_110 * *pfVar1) * -6.2831855 *
                      (fVar10 / fVar8) * fVar9) / (float)in_d0),&local_118,&local_120);
      *pfVar5 = (float)local_120;
      pfVar5[1] = (float)local_118;
      pfVar5 = pfVar5 + 2;
    } while (pfVar4 != (float *)(iVar6 + iVar2 * 0xc + 4));
  }
  if (local_44 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
