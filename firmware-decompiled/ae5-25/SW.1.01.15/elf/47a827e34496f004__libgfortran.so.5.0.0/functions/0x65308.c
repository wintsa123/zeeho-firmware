// 功能：实现 _gfortran_shape_1：处理相关业务逻辑；调用 FUN_000229a8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_gfortran_shape_1
// 地址：0x65308
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_shape_1(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  cVar3 = *(char *)(param_2 + 0x10);
  iVar6 = (int)cVar3;
  if (*param_1 == 0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[6] = 1;
    param_1[8] = iVar6 + -1;
    iVar7 = FUN_000229a8(iVar6);
    *param_1 = iVar7;
  }
  if ((0 < (param_1[8] + 1) - param_1[7]) && (0 < iVar6)) {
    iVar6 = (short)cVar3 * 0xc + param_2;
    pbVar4 = (byte *)*param_1;
    iVar7 = param_1[6];
    do {
      piVar1 = (int *)(param_2 + 0x1c);
      piVar2 = (int *)(param_2 + 0x20);
      param_2 = param_2 + 0xc;
      iVar5 = (*piVar2 + 1) - *piVar1;
      *pbVar4 = (byte)iVar5 & ~(byte)(iVar5 >> 0x1f);
      pbVar4 = pbVar4 + iVar7;
    } while (iVar6 != param_2);
  }
  return;
}
