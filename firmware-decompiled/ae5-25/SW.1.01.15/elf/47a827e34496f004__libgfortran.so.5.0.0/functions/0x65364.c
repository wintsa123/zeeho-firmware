// 功能：实现 _gfortran_shape_2：处理相关业务逻辑；调用 FUN_000229a8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_gfortran_shape_2
// 地址：0x65364
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_shape_2(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  cVar3 = *(char *)(param_2 + 0x10);
  iVar7 = (int)cVar3;
  if (*param_1 == 0) {
    param_1[7] = 0;
    param_1[1] = 0;
    param_1[8] = iVar7 + -1;
    param_1[6] = 1;
    iVar6 = FUN_000229a8(iVar7,2,iVar7 + -1,1,param_4);
    *param_1 = iVar6;
  }
  if ((0 < (param_1[8] + 1) - param_1[7]) && (0 < iVar7)) {
    iVar6 = (short)cVar3 * 0xc + param_2;
    iVar7 = param_1[6];
    puVar4 = (ushort *)*param_1;
    do {
      piVar1 = (int *)(param_2 + 0x1c);
      piVar2 = (int *)(param_2 + 0x20);
      param_2 = param_2 + 0xc;
      iVar5 = (*piVar2 + 1) - *piVar1;
      *puVar4 = (ushort)iVar5 & ~(ushort)(iVar5 >> 0x1f);
      puVar4 = puVar4 + iVar7;
    } while (iVar6 != param_2);
  }
  return;
}
