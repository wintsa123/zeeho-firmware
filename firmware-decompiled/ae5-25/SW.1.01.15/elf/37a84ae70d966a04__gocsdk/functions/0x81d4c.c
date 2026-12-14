// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00048f84、FUN_00072600、FUN_00072144、FUN_00073080、FUN_00075e40，使用字符串 "chunk_size == chunk_size_"，并访问全局量 LAB_00082068，根据条件分支处理。
// 名称：FUN_00081d4c
// 地址：0x81d4c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00081d4c(uint *param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,
                 int param_6)

{
  int iVar1;
  float *pfVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  float *pfVar10;
  undefined4 *puVar11;
  int *piVar12;
  uint uVar13;
  float *pfVar14;
  float *pfVar15;
  float fVar16;
  uint local_f4;
  uint local_f0;
  uint local_ec;
  uint local_e8;
  uint local_e4;
  undefined1 auStack_e0 [180];
  int local_2c;

  local_2c = __stack_chk_guard;
  local_f4 = param_3;
  if ((param_3 != *param_1) &&
     (iVar1 = FUN_00048f84(&local_f4,param_1,"chunk_size == chunk_size_"), iVar1 != 0)) {
    FUN_00072600(auStack_e0,
                 "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/common_audio/blocker.cc",0xac);
                    /* WARNING: Subroutine does not return */
    FUN_00072144(auStack_e0);
  }
  local_ec = param_1[2];
  local_f0 = param_4;
  if ((local_ec != param_4) &&
     (iVar1 = FUN_00073080(&local_f0,&local_ec,"num_input_channels == num_input_channels_"),
     iVar1 != 0)) {
    FUN_00072600(auStack_e0,
                 "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/common_audio/blocker.cc",0xad);
                    /* WARNING: Subroutine does not return */
    FUN_00072144(auStack_e0);
  }
  local_e4 = param_1[3];
  local_e8 = param_5;
  if ((local_e4 != param_5) &&
     (iVar1 = FUN_00073080(&local_e8,&local_e4,"num_output_channels == num_output_channels_"),
     iVar1 != 0)) {
    FUN_00072600(auStack_e0,
                 "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/common_audio/blocker.cc",0xae);
                    /* WARNING: Subroutine does not return */
    FUN_00072144(auStack_e0);
  }
  puVar7 = param_1 + 6;
  FUN_00075e40(puVar7,param_2,param_4,*param_1);
  uVar6 = param_1[5];
  uVar4 = *param_1;
  if (uVar6 < uVar4) {
    uVar3 = param_1[1];
    do {
      FUN_00075f24(puVar7,param_1[0x11],param_4,uVar3);
      FUN_000760d8(puVar7,param_1[1] - param_1[0x1f]);
      uVar3 = param_1[2];
      pfVar10 = (float *)param_1[0x1e];
      uVar9 = param_1[1];
      uVar4 = param_1[0x11];
      if (0 < (int)uVar3) {
        uVar5 = 0;
        do {
          if (uVar9 != 0) {
            pfVar2 = *(float **)(uVar4 + uVar5 * 4);
            pfVar15 = pfVar2 + uVar9;
            pfVar14 = pfVar10;
            do {
              fVar16 = *pfVar14;
              pfVar14 = pfVar14 + 1;
              *pfVar2 = *pfVar2 * fVar16;
              pfVar2 = pfVar2 + 1;
            } while (pfVar2 != pfVar15);
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 != uVar3);
      }
      (**(code **)(*(int *)param_1[0x20] + 8))();
      uVar9 = param_1[3];
      pfVar10 = (float *)param_1[0x1e];
      uVar3 = param_1[1];
      uVar4 = param_1[0x18];
      if (0 < (int)uVar9) {
        uVar5 = 0;
        do {
          if (uVar3 != 0) {
            pfVar2 = *(float **)(uVar4 + uVar5 * 4);
            pfVar15 = pfVar2 + uVar3;
            pfVar14 = pfVar10;
            do {
              fVar16 = *pfVar14;
              pfVar14 = pfVar14 + 1;
              *pfVar2 = *pfVar2 * fVar16;
              pfVar2 = pfVar2 + 1;
            } while (pfVar2 != pfVar15);
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 != uVar9);
        uVar13 = param_1[10];
        uVar5 = 0;
        do {
          if (uVar3 != 0) {
            pfVar14 = *(float **)(uVar4 + uVar5 * 4);
            pfVar2 = pfVar14 + uVar3;
            pfVar10 = (float *)(*(int *)(uVar13 + uVar5 * 4) + uVar6 * 4);
            do {
              fVar16 = *pfVar14;
              pfVar14 = pfVar14 + 1;
              *pfVar10 = *pfVar10 + fVar16;
              pfVar10 = pfVar10 + 1;
            } while (pfVar14 != pfVar2);
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 != uVar9);
      }
      uVar4 = *param_1;
      uVar6 = uVar6 + param_1[0x1f];
    } while (uVar6 < uVar4);
  }
  else {
    uVar9 = param_1[3];
  }
  if (0 < (int)uVar9) {
    puVar8 = (undefined4 *)(param_1[10] - 4);
    uVar3 = 0;
    puVar11 = (undefined4 *)(param_6 + -4);
    do {
      uVar3 = uVar3 + 1;
      puVar8 = puVar8 + 1;
      puVar11 = puVar11 + 1;
      memcpy((void *)*puVar11,(void *)*puVar8,uVar4 << 2);
    } while (uVar3 != uVar9);
    uVar9 = param_1[3];
    uVar4 = param_1[4];
    if (0 < (int)uVar9) {
      uVar3 = 0;
      iVar1 = local_f4 * 4;
      puVar8 = (undefined4 *)(param_1[10] - 4);
      do {
        puVar8 = puVar8 + 1;
        uVar3 = uVar3 + 1;
        memmove((void *)*puVar8,(void *)((int)*puVar8 + iVar1),uVar4 << 2);
      } while (uVar3 != uVar9);
      uVar3 = param_1[3];
      uVar9 = param_1[4];
      uVar4 = *param_1;
      if ((int)uVar3 < 1) goto LAB_00082068;
      piVar12 = (int *)(param_1[10] - 4);
      uVar5 = 0;
      do {
        piVar12 = piVar12 + 1;
        uVar5 = uVar5 + 1;
        memset((void *)(*piVar12 + uVar9 * 4),0,uVar4 << 2);
      } while (uVar5 != uVar3);
    }
  }
  uVar4 = *param_1;
LAB_00082068:
  param_1[5] = uVar6 - uVar4;
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
