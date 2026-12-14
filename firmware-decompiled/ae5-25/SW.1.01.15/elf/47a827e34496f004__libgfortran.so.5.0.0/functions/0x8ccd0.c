// 功能：实现 _gfortran_isatty_l4：处理相关业务逻辑；调用 FUN_0009792c、FUN_000996dc、FUN_00097cbc，根据条件分支处理，返回处理结果。
// 名称：_gfortran_isatty_l4
// 地址：0x8ccd0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 _gfortran_isatty_l4(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0009792c(*param_1);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_000996dc(*(undefined4 *)(iVar1 + 4));
    FUN_00097cbc(iVar1);
  }
  return uVar2;
}
