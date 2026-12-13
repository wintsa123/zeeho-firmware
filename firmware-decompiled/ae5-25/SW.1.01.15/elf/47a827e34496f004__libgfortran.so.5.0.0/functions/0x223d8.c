// 功能：功能未能确认；可见对 _gfortran_runtime_error 的调用。
// 名称：FUN_000223d8
// 地址：0x223d8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000223d8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = (*(int *)(param_1 + 0x20) + 1) - *(int *)(param_1 + 0x1c);
  if (*(char *)(param_2 + 0x10) != iVar1) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error
              ("Incorrect extent in return value of %s intrinsic: is %ld, should be %ld",param_3,
               iVar1,(int)*(char *)(param_2 + 0x10),param_4);
  }
  return;
}
