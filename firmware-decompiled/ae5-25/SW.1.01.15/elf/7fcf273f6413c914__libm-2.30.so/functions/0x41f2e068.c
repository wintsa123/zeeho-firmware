// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_41f2e068
// 地址：0x41f2e068
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41f2e068(int param_1)

{
  int iVar1;
  int iVar2;
  uint in_fpscr;
  double in_d0;
  double in_d1;
  double in_d2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;

  if (param_1 < 1) {
    return 0;
  }
  dVar9 = 0.0;
  iVar1 = 0;
  dVar6 = 0.0;
  do {
    iVar2 = iVar1 + 1;
    dVar3 = (double)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
    dVar3 = dVar3 + in_d1;
    dVar8 = in_d0 / dVar3;
    dVar13 = dVar3 * 134217729.0 + (dVar3 - dVar3 * 134217729.0);
    dVar4 = dVar8 * 134217729.0 + (dVar8 - dVar8 * 134217729.0);
    dVar11 = dVar8 * dVar6;
    dVar10 = dVar6 * 134217729.0 + (dVar6 - dVar6 * 134217729.0);
    dVar12 = dVar8 - dVar4;
    dVar5 = dVar8 + dVar6;
    dVar7 = dVar5 + dVar11;
    dVar3 = ((in_d0 - dVar3 * dVar8) -
            ((dVar4 * dVar13 - dVar3 * dVar8) + dVar4 * (dVar3 - dVar13) + dVar13 * dVar12 +
            dVar12 * (dVar3 - dVar13))) / dVar3 - (in_d0 * in_d2) / (dVar3 * dVar3);
    dVar9 = dVar9 + (dVar10 * dVar4 - dVar11) + dVar10 * dVar12 + (dVar6 - dVar10) * dVar4 +
                    (dVar6 - dVar10) * dVar12 + (dVar5 - dVar7) + dVar11 + (dVar6 - dVar5) + dVar8 +
                    dVar8 * dVar9 + dVar3 + (dVar6 + dVar9) * dVar3;
    iVar1 = iVar2;
    dVar6 = dVar7;
  } while (param_1 != iVar2);
  return SUB84(dVar7 + dVar9,0);
}
