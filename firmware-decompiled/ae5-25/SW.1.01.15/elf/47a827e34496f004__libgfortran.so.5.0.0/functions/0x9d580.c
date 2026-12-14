// 功能：实现 _gfortran_associated：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：_gfortran_associated
// 地址：0x9d580
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 _gfortran_associated(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  if ((((*param_1 == 0) || (*param_1 != *param_2)) || (param_1[2] != param_2[2])) ||
     (*(char *)((int)param_1 + 0x11) != *(char *)((int)param_2 + 0x11))) {
    return 0;
  }
  piVar1 = param_1 + 4;
  if (0 < (char)*piVar1) {
    iVar4 = 0;
    do {
      iVar4 = iVar4 + 1;
      iVar3 = (param_2[8] + 1) - param_2[7];
      if (iVar3 != (param_1[8] + 1) - param_1[7]) {
        return 0;
      }
      piVar2 = param_1 + 6;
      param_1 = param_1 + 3;
      if (*piVar2 != param_2[6] && iVar3 != 1) {
        return 0;
      }
      if (iVar3 < 1) {
        return 0;
      }
      param_2 = param_2 + 3;
    } while ((char)*piVar1 != iVar4);
  }
  return 1;
}
