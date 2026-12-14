// 功能：实现 _gfortran_pow_i4_i4：处理相关业务逻辑；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：_gfortran_pow_i4_i4
// 地址：0x6a214
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int _gfortran_pow_i4_i4(int param_1,uint param_2)

{
  int iVar1;

  if (param_2 == 0) {
    return 1;
  }
  if ((int)param_2 < 0) {
    if (param_1 == 1) {
      return 1;
    }
    if (param_1 == -1) {
      if ((param_2 & 1) == 0) {
        iVar1 = 1;
      }
      else {
        iVar1 = -1;
      }
      return iVar1;
    }
    iVar1 = 0;
  }
  else {
    iVar1 = 1;
    do {
      if ((int)(param_2 << 0x1f) < 0) {
        iVar1 = param_1 * iVar1;
      }
      param_2 = param_2 >> 1;
      param_1 = param_1 * param_1;
    } while (param_2 != 0);
  }
  return iVar1;
}
