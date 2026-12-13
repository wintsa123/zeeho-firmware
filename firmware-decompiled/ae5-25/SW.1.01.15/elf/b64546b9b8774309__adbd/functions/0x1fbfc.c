// 功能：功能未能确认；函数体调用了 FUN_0001f90e、FUN_000295ac。
// 名称：FUN_0001fbfc
// 地址：0x1fbfc
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0001fbfc(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  FUN_0001f90e();
  iVar1 = (*(code *)*DAT_000e3588)(1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_000295ac(9,1,"err.c",0x196);
    uVar2 = FUN_0004039e(iVar1,param_1);
    FUN_000295ac(10,1,"err.c",0x198);
  }
  return uVar2;
}
