// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、VectorSignedToFloat、ABS，使用字符串 "qmin <= qmax"，并访问全局量 LAB_002f34c6，根据条件分支处理。
// 名称：FUN_002f345c
// 地址：0x2f345c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002f345c(int *param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint in_fpscr;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;

  iVar2 = *(int *)(param_3 + 0x183c);
  iVar1 = *(int *)(param_3 + 0x1840);
  if (iVar1 < iVar2) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("qmin <= qmax","libavcodec/ratecontrol.c",0x1e3,"get_qminmax");
  }
  if (param_4 == 1) {
    fVar5 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    fVar4 = *(float *)(*(int *)(param_3 + 0x254) + 0xb8);
    fVar6 = *(float *)(*(int *)(param_3 + 0x254) + 0xbc);
  }
  else {
    if (param_4 != 3) goto LAB_002f34c6;
    fVar5 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    fVar4 = *(float *)(*(int *)(param_3 + 0x254) + 0xa0);
    fVar6 = *(float *)(*(int *)(param_3 + 0x254) + 0xac);
  }
  fVar3 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
  iVar2 = (int)(longlong)(fVar6 + fVar5 * ABS(fVar4) + 0.5);
  iVar1 = (int)(longlong)(fVar6 + fVar3 * ABS(fVar4) + 0.5);
LAB_002f34c6:
  if (0x7ffe < iVar2) {
    iVar2 = 0x7fff;
  }
  if (0x7ffe < iVar1) {
    iVar1 = 0x7fff;
  }
  if (iVar2 < 1) {
    iVar2 = 1;
  }
  *param_1 = iVar2;
  if (iVar1 < 1) {
    iVar1 = 1;
  }
  if (iVar1 < iVar2) {
    iVar1 = iVar2;
  }
  *param_2 = iVar1;
  return;
}
