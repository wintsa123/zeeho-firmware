// 功能：功能未能确认；函数体调用了 FUN_000e262c。
// 名称：FUN_000e2660
// 地址：0xe2660
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e2660(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 8);
  iVar3 = *(int *)(param_1 + 0xc) + -1 + iVar4;
  while( true ) {
    iVar1 = FUN_000e262c(param_1,*(undefined1 *)(iVar3 + 1));
    iVar2 = iVar3 + 2;
    iVar3 = iVar3 + 1;
    if (iVar1 == 0) break;
    *(int *)(param_1 + 0xc) = iVar2 - iVar4;
  }
  return;
}
