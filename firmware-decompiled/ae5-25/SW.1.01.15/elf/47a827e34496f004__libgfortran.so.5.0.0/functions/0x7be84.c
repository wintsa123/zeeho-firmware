// 功能：实现 _gfortran_maxloc2_8_s4：处理相关业务逻辑；调用 FUN_000a0344，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：_gfortran_maxloc2_8_s4
// 地址：0x7be84
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

longlong _gfortran_maxloc2_8_s4(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar8 = (param_1[8] + 1) - param_1[7];
  if (iVar8 < 1) {
    return 0;
  }
  iVar5 = param_1[6];
  iVar7 = 1;
  iVar6 = *param_1;
  iVar2 = iVar6;
  iVar3 = 1;
  while (iVar1 = iVar3, iVar4 = iVar2, iVar7 = iVar7 + 1, iVar7 != iVar8 + 1) {
    iVar6 = iVar6 + iVar5 * param_3 * 4;
    iVar2 = iVar6;
    iVar3 = iVar7;
    if (iVar4 != 0) {
      iVar2 = iVar4;
      iVar3 = iVar1;
      if (param_2 == 0) {
        iVar4 = FUN_000a0344(iVar6,iVar4,param_3);
        if (0 < iVar4) {
          iVar2 = iVar6;
          iVar3 = iVar7;
        }
      }
      else {
        iVar4 = FUN_000a0344(iVar6,iVar4,param_3);
        if (-1 < iVar4) {
          iVar2 = iVar6;
          iVar3 = iVar7;
        }
      }
    }
  }
  return (longlong)iVar1;
}
