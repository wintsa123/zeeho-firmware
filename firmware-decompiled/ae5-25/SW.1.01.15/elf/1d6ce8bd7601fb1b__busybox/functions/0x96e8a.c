// 功能：功能未能确认；函数体调用了 FUN_0007e96c、FUN_00096d72。
// 名称：FUN_00096e8a
// 地址：0x96e8a
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00096e8a(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0007e96c();
  iVar1 = iVar1 + (param_2 >> 2) * 0x20;
  uVar2 = FUN_00096d72(iVar1,param_1,param_2 & 3);
  FUN_0007f09c(iVar1,uVar2);
  return;
}
