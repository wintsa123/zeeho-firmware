// 功能：实现 _gfortran_flush_i8：复制、移动或整理数据；调用 FUN_000993ec、FUN_0009792c、FUN_00097cbc，根据条件分支处理。
// 名称：_gfortran_flush_i8
// 地址：0x8cc1c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_flush_i8(undefined4 *param_1)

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
