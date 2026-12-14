// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、atan2f，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418d2f8e
// 地址：0x418d2f8e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418d2f8e(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint in_fpscr;
  uint uVar5;
  float fVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;

  iVar2 = *(int *)(param_1[1] + 0x14);
  dVar7 = (double)VectorSignedToFloat((*(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14)) + 1,
                                      (byte)(in_fpscr >> 0x16) & 3);
  dVar9 = (double)VectorSignedToFloat(param_2[1],(byte)(in_fpscr >> 0x16) & 3);
  dVar9 = dVar7 * 0.5 - dVar9;
  dVar11 = (double)VectorSignedToFloat(*param_2,(byte)(in_fpscr >> 0x16) & 3);
  dVar7 = (double)VectorSignedToFloat((*(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10)) + 1,
                                      (byte)(in_fpscr >> 0x16) & 3);
  dVar11 = dVar11 - dVar7 * 0.5;
  uVar5 = in_fpscr & 0xfffffff;
  if ((dVar11 == 0.0) && (dVar9 == 0.0)) {
    dVar7 = 0.0;
  }
  else {
    fVar6 = atan2f((float)dVar9,(float)dVar11);
    uVar5 = uVar5 & 0xfffffff;
    dVar7 = (double)fVar6;
    if (fVar6 < -1.5707964) {
      dVar7 = dVar7 + 6.2831854820251465;
    }
  }
  iVar2 = param_1[0x40];
  iVar4 = param_1[0x41];
  iVar3 = iVar4 - iVar2;
  if (iVar2 < 0) {
    iVar1 = -iVar2;
    iVar2 = 0;
  }
  else {
    iVar1 = 0;
  }
  dVar9 = (double)VectorSignedToFloat(iVar2,(byte)(uVar5 >> 0x16) & 3);
  dVar11 = (double)VectorSignedToFloat(iVar3,(byte)(uVar5 >> 0x16) & 3);
  if ((int)((uint)*(byte *)(param_1 + 0x4e) << 0x1e) < 0) {
    dVar8 = 4.71238899230957;
    dVar10 = 6.2831854820251465;
  }
  else {
    dVar8 = 4.188790321350098;
    dVar10 = 5.235988140106201;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x48) << 0x1c) < 0) {
    iVar2 = (**(code **)(*param_1 + 0x10))
                      (param_1,(int)(longlong)(((dVar8 - dVar7) * dVar11) / dVar10 + dVar9 + 0.5) -
                               iVar1);
    return iVar4 - iVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x418d3078. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar2 = (**(code **)(*param_1 + 0x10))();
  return iVar2;
}
