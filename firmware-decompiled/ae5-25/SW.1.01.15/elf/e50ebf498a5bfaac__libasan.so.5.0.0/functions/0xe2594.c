// 功能：功能未能确认；函数体调用了 FUN_000e2d74、FUN_000dc2a8。
// 名称：FUN_000e2594
// 地址：0xe2594
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_000e2594(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_000e2d74(param_2,param_3,param_3,param_4,param_4);
  iVar2 = FUN_000dc2a8(&DAT_00189aa4,iVar1 + 1);
  FUN_000e29fc(iVar2,param_2,iVar1);
  *(undefined1 *)(iVar2 + iVar1) = 0;
  return iVar2;
}
