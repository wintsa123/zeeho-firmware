// 功能：实现 _gfortran_sfindloc2_s4：处理相关业务逻辑；调用 _gfortran_compare_string_char4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_gfortran_sfindloc2_s4
// 地址：0x89370
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int _gfortran_sfindloc2_s4
              (int *param_1,undefined4 param_2,int *param_3,int param_4,int param_5,
              undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;

  if ((param_3 != (int *)0x0) && (*param_3 == 0)) {
    return 0;
  }
  iVar3 = (param_1[8] + 1) - param_1[7];
  if (0 < iVar3) {
    iVar4 = param_1[6] * param_5;
    if (param_4 == 0) {
      iVar5 = *param_1;
      iVar1 = 1;
      iVar2 = _gfortran_compare_string_char4(param_5,iVar5,param_6,param_2);
      while( true ) {
        if (iVar2 == 0) {
          return iVar1;
        }
        iVar5 = iVar5 + iVar4 * 4;
        iVar1 = iVar1 + 1;
        if (iVar3 < iVar1) break;
        iVar2 = _gfortran_compare_string_char4(param_5,iVar5,param_6,param_2);
      }
    }
    else {
      iVar5 = *param_1 + iVar4 * (iVar3 + -1) * 4;
      do {
        iVar1 = _gfortran_compare_string_char4(param_5,iVar5,param_6,param_2);
        if (iVar1 == 0) {
          return iVar3;
        }
        bVar6 = iVar3 != 0;
        iVar3 = iVar3 + -1;
        iVar5 = iVar5 + iVar4 * -4;
      } while (bVar6);
    }
  }
  return 0;
}
