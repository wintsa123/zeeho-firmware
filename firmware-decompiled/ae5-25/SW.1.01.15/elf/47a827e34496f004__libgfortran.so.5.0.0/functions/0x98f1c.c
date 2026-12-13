// 功能：功能未能确认；可见调用方 _gfortran_fnum_i4。
// 名称：FUN_00098f1c
// 地址：0x98f1c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00098f1c(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0009792c();
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(iVar1 + 4) + 0x30);
    FUN_00097cbc();
  }
  return uVar2;
}
