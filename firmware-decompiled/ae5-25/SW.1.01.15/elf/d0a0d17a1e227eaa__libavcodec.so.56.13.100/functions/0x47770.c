// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033150、FUN_000330bc、VectorSignedToFloat、sin，操作全局量 DAT_005bdcb0、DAT_005bd814，根据条件分支处理，包含循环遍历。
// 名称：FUN_00047770
// 地址：0x47770
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00047770(uint *param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  float *pfVar5;
  uint uVar6;
  int iVar7;
  uint in_fpscr;
  double dVar8;
  double dVar9;
  double dVar10;

  uVar6 = (uint)(param_3 == 3);
  param_1[1] = (uint)((param_3 & 0xfffffffd) == 1);
  if (param_3 - 2 < 2) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0xffffffff;
  }
  iVar7 = 1 << (param_2 & 0xff);
  *param_1 = param_2;
  param_1[2] = uVar3;
  if ((param_2 - 4 < 0xd) &&
     (iVar2 = FUN_00033150(param_1 + 5,param_2 - 1,param_3 - 1 < 2), -1 < iVar2)) {
    if (param_3 == 0) {
      uVar6 = 1;
    }
    FUN_000330bc(param_2);
    dVar10 = -2.0;
    iVar2 = iVar7 >> 2;
    iVar4 = *(int *)(&DAT_005bdcb0 + param_2 * 4);
    param_1[3] = *(uint *)(&DAT_005bd814 + param_2 * 4);
    pfVar5 = (float *)(iVar4 + iVar2 * uVar6 * 4);
    param_1[4] = (uint)pfVar5;
    if (uVar6 == 0) {
      dVar10 = 2.0;
    }
    dVar9 = (double)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
    iVar7 = 0;
    while (iVar7 < iVar2) {
      dVar8 = (double)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
      dVar8 = sin(dVar8 * ((dVar10 * 3.141592653589793) / dVar9));
      *pfVar5 = (float)dVar8;
      pfVar5 = pfVar5 + 1;
      iVar7 = iVar7 + 1;
    }
    uVar1 = 0;
    param_1[0x15] = 0x2f5459;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
