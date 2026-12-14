// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、FUN_0007d5ac、FUN_000399b0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002c598
// 地址：0x2c598
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_0002c598(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint in_fpscr;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;

  iVar4 = *(int *)(param_1 + 0x2c);
  iVar5 = iVar4 + param_2 * 8;
  iVar2 = iVar4 + (param_2 * 0x12 + *(int *)(param_2 * 0x48 + iVar4 + 0x80)) * 4;
  iVar6 = *(int *)(iVar2 + 0x40);
  *(undefined4 *)(iVar2 + 0x40) = 0;
  iVar2 = *(int *)(iVar6 + 0x88);
  iVar1 = *(int *)(iVar6 + 0x8c);
  iVar3 = *(int *)(param_1 + 0x20);
  dVar7 = (double)VectorSignedToFloat(*(undefined4 *)(iVar6 + 0x4c),(byte)(in_fpscr >> 0x16) & 3);
  *(double *)(iVar5 + 0x10) = *(double *)(iVar5 + 0x10) + 1.0;
  *(double *)(iVar5 + 0x20) = *(double *)(iVar5 + 0x20) + dVar7;
  if (iVar1 == -0x80000000 && iVar2 == 0) {
    dVar9 = *(double *)(iVar5 + 0x30);
    iVar2 = *(int *)(iVar3 + param_2 * 4);
  }
  else {
    iVar2 = *(int *)(iVar3 + param_2 * 4);
    dVar10 = (double)VectorSignedToFloat(*(undefined4 *)(iVar2 + 0x38),(byte)(in_fpscr >> 0x16) & 3)
    ;
    dVar8 = (double)VectorSignedToFloat(*(undefined4 *)(iVar2 + 0x3c),(byte)(in_fpscr >> 0x16) & 3);
    dVar9 = (double)FUN_0007d5ac();
    dVar9 = (dVar10 / dVar8) * dVar9;
    *(double *)(iVar5 + 0x30) = dVar9;
  }
  iVar1 = param_2 * 4 + iVar4;
  dVar8 = (double)VectorSignedToFloat(*(undefined4 *)
                                       (*(int *)(*(int *)(param_1 + 0x10) + param_2 * 4) + 0x30),
                                      (byte)(in_fpscr >> 0x16) & 3);
  *(double *)(iVar4 + (param_2 + 4) * 8 + 0x10) = dVar7 / dVar8 + dVar9;
  FUN_000399b0(iVar2,iVar6);
  iVar4 = param_2 * 0x48 + iVar4;
  *(uint *)(iVar4 + 0x80) = *(int *)(iVar4 + 0x80) + 1U & 0xf;
  *(int *)(iVar4 + 0x84) = *(int *)(iVar4 + 0x84) + -1;
  iVar2 = *(int *)(iVar1 + 0xd0);
  if (iVar2 != 0) {
    *(int *)(iVar1 + 0xd0) = iVar2 + -1;
  }
  return;
}
