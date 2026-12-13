// 功能：功能未能确认；函数体调用了 FUN_000e2adc、FUN_000dc400。
// 名称：FUN_000ec07c
// 地址：0xec07c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_000ec07c(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_000e2adc();
  iVar2 = FUN_000dc400(iVar1 + 1,0);
  *param_3 = iVar2;
  FUN_000e29fc(iVar2,param_1,iVar1);
  iVar2 = param_1 + iVar1;
  *(undefined1 *)(*param_3 + iVar1) = 0;
  if (*(char *)(param_1 + iVar1) != '\0') {
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}
