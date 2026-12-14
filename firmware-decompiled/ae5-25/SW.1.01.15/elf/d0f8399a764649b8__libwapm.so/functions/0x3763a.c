// 功能：实现 WebRtc_ProcessBinarySpectrum：中止执行流程或报告断言失败；调用 __assert_fail、memmove、FUN_00037428、WebRtc_MeanEstimatorFix，使用字符串 "handle != NULL"，根据条件分支处理，包含循环遍历。
// 名称：WebRtc_ProcessBinarySpectrum
// 地址：0x3763a
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

int WebRtc_ProcessBinarySpectrum(int *param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  void *__src;
  int iVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;

  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("handle != NULL","src/modules/audio_processing/utility/delay_estimator.c",0xc1,
                  "WebRtc_ProcessBinarySpectrum");
  }
  memmove((void *)(param_1[3] + 4),(void *)param_1[3],(param_1[8] + -1) * 4);
  __src = (void *)param_1[1];
  *(undefined4 *)param_1[3] = param_2;
  memmove((void *)((int)__src + 4),__src,(param_1[8] + -1) * 4);
  uVar1 = FUN_00037428(param_2);
  *(undefined4 *)param_1[1] = uVar1;
  if (1 < param_1[9]) {
    memmove((void *)(param_1[4] + 4),(void *)param_1[4],(param_1[9] + -1) * 4);
    puVar4 = (uint *)param_1[4];
    *puVar4 = param_3;
    param_3 = puVar4[param_1[9] + 0x3fffffff];
  }
  iVar6 = param_1[3];
  iVar5 = param_1[8];
  iVar7 = param_1[2];
  for (iVar2 = 0; iVar2 < iVar5; iVar2 = iVar2 + 1) {
    uVar8 = FUN_00037428(*(uint *)(iVar6 + iVar2 * 4) ^ param_3);
    iVar2 = (int)((ulonglong)uVar8 >> 0x20);
    *(int *)(iVar7 + iVar2 * 4) = (int)uVar8;
  }
  for (iVar2 = 0; iVar2 < param_1[8]; iVar2 = iVar2 + 1) {
    iVar5 = *(int *)(param_1[1] + iVar2 * 4);
    if (0 < iVar5) {
      WebRtc_MeanEstimatorFix
                (*(int *)(param_1[2] + iVar2 * 4) << 9,0xd - (iVar5 * 3 >> 4),*param_1 + iVar2 * 4);
    }
  }
  iVar6 = 0x4000;
  iVar2 = -1;
  iVar7 = 0;
  iVar5 = 0;
  while (iVar7 < param_1[8]) {
    iVar3 = *(int *)(*param_1 + iVar7 * 4);
    if (iVar3 < iVar6) {
      iVar6 = iVar3;
      iVar2 = iVar7;
    }
    iVar7 = iVar7 + 1;
    if (iVar5 < iVar3) {
      iVar5 = iVar3;
    }
  }
  iVar7 = iVar6 + 0x400;
  if ((0x2200 < param_1[5]) && (0xb00 < iVar5 - iVar6)) {
    iVar3 = iVar7;
    if (iVar7 < 0x2200) {
      iVar3 = 0x2200;
    }
    if (iVar3 < param_1[5]) {
      param_1[5] = iVar3;
    }
  }
  iVar3 = param_1[6];
  param_1[6] = iVar3 + 1;
  if (iVar7 < iVar5) {
    if (iVar6 < param_1[5]) {
      param_1[7] = iVar2;
    }
    if (iVar6 < iVar3 + 1) {
      param_1[6] = iVar6;
      param_1[7] = iVar2;
    }
  }
  return param_1[7];
}
