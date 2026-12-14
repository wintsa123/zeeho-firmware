// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41f2db98
// 地址：0x41f2db98
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41f2db98(int param_1,double *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint in_fpscr;
  double in_d0;
  double dVar4;
  double dVar5;
  double in_d1;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;

  if ((in_fpscr & 0xc00000) == 0) {
    *param_2 = in_d1 / in_d0;
    if (param_1 < 2) {
      return;
    }
    bVar1 = false;
  }
  else {
    in_fpscr = 0;
    *param_2 = in_d1 / in_d0;
    if (param_1 < 2) {
      return;
    }
    bVar1 = true;
  }
  dVar9 = in_d1 / in_d0;
  iVar2 = 1;
  dVar4 = in_d0;
  do {
    iVar3 = iVar2 + 1;
    dVar6 = (double)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    dVar6 = dVar6 + in_d0;
    dVar5 = dVar4 * dVar6;
    dVar8 = dVar4 * 134217729.0 + (dVar4 - dVar4 * 134217729.0);
    dVar7 = dVar6 * 134217729.0 + (dVar6 - dVar6 * 134217729.0);
    dVar9 = ((dVar8 * dVar7 - dVar5) + dVar8 * (dVar6 - dVar7) + dVar7 * (dVar4 - dVar8) +
            (dVar4 - dVar8) * (dVar6 - dVar7)) / dVar5 + in_d1 / dVar6 + dVar9;
    iVar2 = iVar3;
    dVar4 = dVar5;
  } while (param_1 != iVar3);
  *param_2 = dVar9;
  if (bVar1) {
    return;
  }
  return;
}
