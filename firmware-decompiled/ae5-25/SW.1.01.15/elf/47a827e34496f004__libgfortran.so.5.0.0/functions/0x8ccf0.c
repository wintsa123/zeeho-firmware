// 功能：实现 _gfortran_isatty_l8：处理相关业务逻辑；调用 FUN_0009792c、FUN_000996dc、FUN_00097cbc，根据条件分支处理，返回处理结果。
// 名称：_gfortran_isatty_l8
// 地址：0x8ccf0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined8 _gfortran_isatty_l8(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = 0;
  iVar3 = 0;
  iVar1 = FUN_0009792c(*param_1);
  if (iVar1 != 0) {
    iVar2 = FUN_000996dc(*(undefined4 *)(iVar1 + 4));
    iVar3 = iVar2 >> 0x1f;
    FUN_00097cbc(iVar1);
  }
  return CONCAT44(iVar3,iVar2);
}
