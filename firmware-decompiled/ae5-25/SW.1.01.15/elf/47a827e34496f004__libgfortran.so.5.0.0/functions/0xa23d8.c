// 功能：功能未能确认；可见对 _gfortran_size0、_gfortran_runtime_error 的调用。
// 名称：FUN_000a23d8
// 地址：0xa23d8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000a23d8(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = _gfortran_size0(param_2);
  iVar2 = FUN_0002262c(param_3);
  if (iVar1 < iVar2) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Incorrect size of return value in UNPACK intrinsic: should be at least %ld, is %ld",
               iVar2,iVar1);
  }
  if (param_4 != 0) {
    FUN_00022498(param_4,param_3,"FIELD","UNPACK");
  }
  if (*param_1 == 0) {
    return;
  }
  FUN_00022498(param_1,param_3,"return value","UNPACK");
  return;
}
