// 功能：功能未能确认；函数体调用了 FUN_0001f90e、FUN_000295ac。
// 名称：FUN_0001fb98
// 地址：0x1fb98
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0001fb98(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  FUN_0001f90e();
  iVar1 = (*(code *)*DAT_000e3588)(0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_000295ac(5,1,"err.c",0x185);
    uVar2 = FUN_000404fc(iVar1,param_1);
    FUN_000295ac(6,1,"err.c",0x187);
  }
  return uVar2;
}
