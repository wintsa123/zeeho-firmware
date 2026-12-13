// 功能：功能未能确认；函数体调用了 FUN_000993ec、FUN_0009792c。
// 名称：_gfortran_flush_i4
// 地址：0x8cbf4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_flush_i4(undefined4 *param_1)

{
  int iVar1;

  if (param_1 == (undefined4 *)0x0) {
    FUN_000993ec();
    return;
  }
  iVar1 = FUN_0009792c(*param_1);
  if (iVar1 == 0) {
    return;
  }
  (**(code **)(**(int **)(iVar1 + 4) + 0x18))();
  FUN_00097cbc(iVar1);
  return;
}
