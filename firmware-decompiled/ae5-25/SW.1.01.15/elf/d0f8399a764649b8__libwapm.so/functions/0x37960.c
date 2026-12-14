// 功能：实现 WebRtc_DelayEstimatorProcessFix：中止执行流程或报告断言失败；调用 FUN_00037778、__assert_fail、memmove、FUN_00037428、WebRtc_MeanEstimatorFix，使用字符串 "handle != NULL"，根据条件分支处理，包含循环遍历。
// 名称：WebRtc_DelayEstimatorProcessFix
// 地址：0x37960
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

int WebRtc_DelayEstimatorProcessFix
              (undefined4 *param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  void *__src;
  int iVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;

  if (((((param_1 == (undefined4 *)0x0) || (param_2 == 0)) || (param_3 == 0)) ||
      ((param_1[4] != param_4 || (0xf < param_5)))) || (0xf < param_6)) {
    return -1;
  }
  uVar1 = FUN_00037778(param_2,*param_1,param_5,param_1 + 2);
  uVar2 = FUN_00037778(param_3,param_1[1],param_6,param_1 + 3);
  piVar3 = (int *)param_1[5];
  if (piVar3 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("handle != NULL","src/modules/audio_processing/utility/delay_estimator.c",0xc1,
                  "WebRtc_ProcessBinarySpectrum");
  }
  memmove((void *)(piVar3[3] + 4),(void *)piVar3[3],(piVar3[8] + -1) * 4);
  __src = (void *)piVar3[1];
  *(undefined4 *)piVar3[3] = uVar1;
  memmove((void *)((int)__src + 4),__src,(piVar3[8] + -1) * 4);
  uVar1 = FUN_00037428(uVar1);
  *(undefined4 *)piVar3[1] = uVar1;
  if (1 < piVar3[9]) {
    memmove((void *)(piVar3[4] + 4),(void *)piVar3[4],(piVar3[9] + -1) * 4);
    puVar6 = (uint *)piVar3[4];
    *puVar6 = uVar2;
    uVar2 = puVar6[piVar3[9] + 0x3fffffff];
  }
  iVar8 = piVar3[3];
  iVar7 = piVar3[8];
  iVar9 = piVar3[2];
  for (iVar4 = 0; iVar4 < iVar7; iVar4 = iVar4 + 1) {
    uVar10 = FUN_00037428(*(uint *)(iVar8 + iVar4 * 4) ^ uVar2);
    iVar4 = (int)((ulonglong)uVar10 >> 0x20);
    *(int *)(iVar9 + iVar4 * 4) = (int)uVar10;
  }
  for (iVar4 = 0; iVar4 < piVar3[8]; iVar4 = iVar4 + 1) {
    iVar7 = *(int *)(piVar3[1] + iVar4 * 4);
    if (0 < iVar7) {
      WebRtc_MeanEstimatorFix
                (*(int *)(piVar3[2] + iVar4 * 4) << 9,0xd - (iVar7 * 3 >> 4),*piVar3 + iVar4 * 4);
    }
  }
  iVar8 = 0x4000;
  iVar4 = -1;
  iVar9 = 0;
  iVar7 = 0;
  while (iVar9 < piVar3[8]) {
    iVar5 = *(int *)(*piVar3 + iVar9 * 4);
    if (iVar5 < iVar8) {
      iVar8 = iVar5;
      iVar4 = iVar9;
    }
    iVar9 = iVar9 + 1;
    if (iVar7 < iVar5) {
      iVar7 = iVar5;
    }
  }
  iVar9 = iVar8 + 0x400;
  if ((0x2200 < piVar3[5]) && (0xb00 < iVar7 - iVar8)) {
    iVar5 = iVar9;
    if (iVar9 < 0x2200) {
      iVar5 = 0x2200;
    }
    if (iVar5 < piVar3[5]) {
      piVar3[5] = iVar5;
    }
  }
  iVar5 = piVar3[6];
  piVar3[6] = iVar5 + 1;
  if (iVar9 < iVar7) {
    if (iVar8 < piVar3[5]) {
      piVar3[7] = iVar4;
    }
    if (iVar8 < iVar5 + 1) {
      piVar3[6] = iVar8;
      piVar3[7] = iVar4;
    }
  }
  return piVar3[7];
}
