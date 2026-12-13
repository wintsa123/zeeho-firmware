// 功能：功能未能确认；检查 param_3 与掩码 1 按位与的结果是否为零。
// 名称：_gfortran_pow_i4_i8
// 地址：0x6a46c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int _gfortran_pow_i4_i8(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;

  if (param_3 != 0 || param_4 != 0) {
    if (-1 < (int)param_4) {
      iVar1 = 1;
      do {
        uVar2 = param_3 & 1;
        param_3 = param_3 >> 1 | param_4 << 0x1f;
        param_4 = param_4 >> 1;
        if (uVar2 != 0) {
          iVar1 = param_1 * iVar1;
        }
        param_1 = param_1 * param_1;
      } while (param_3 != 0 || param_4 != 0);
      return iVar1;
    }
    if (param_1 != 1) {
      if (param_1 != -1) {
        return 0;
      }
      if ((param_3 & 1) == 0) {
        return 1;
      }
      return -1;
    }
  }
  return 1;
}
