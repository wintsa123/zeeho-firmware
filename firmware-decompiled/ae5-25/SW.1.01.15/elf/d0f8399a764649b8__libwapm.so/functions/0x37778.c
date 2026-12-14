// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、WebRtc_MeanEstimatorFix，使用字符串 "q_domain < 16"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00037778
// 地址：0x37778
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

uint FUN_00037778(int param_1,int param_2,int param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;

  if (0xf < param_3) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("q_domain < 16","src/modules/audio_processing/utility/delay_estimator_wrapper.c",
                  0x55,"BinarySpectrumFix");
  }
  if (*param_4 == 0) {
    iVar3 = 0xc;
    do {
      uVar4 = (uint)*(ushort *)(param_1 + iVar3 * 2);
      if (uVar4 != 0) {
        *(int *)(param_2 + iVar3 * 4) = (int)(uVar4 << (0xfU - param_3 & 0xff)) >> 1;
        *param_4 = 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0x2c);
  }
  uVar4 = 0;
  iVar3 = 0xc;
  puVar1 = (undefined4 *)(param_2 + 0x30);
  piVar5 = param_4;
  do {
    iVar2 = (uint)*(ushort *)(param_1 + iVar3 * 2) << (0xfU - param_3 & 0xff);
    WebRtc_MeanEstimatorFix(iVar2,6,puVar1,param_4,piVar5);
    param_4 = (int *)*puVar1;
    if ((int)param_4 < iVar2) {
      param_4 = (int *)(1 << (iVar3 - 0xcU & 0xff));
      uVar4 = uVar4 | (uint)param_4;
    }
    iVar3 = iVar3 + 1;
    puVar1 = puVar1 + 1;
  } while (iVar3 != 0x2c);
  return uVar4;
}
