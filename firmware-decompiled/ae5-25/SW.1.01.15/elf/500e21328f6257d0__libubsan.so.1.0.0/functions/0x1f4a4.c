// 功能：功能未能确认；函数体调用了 FUN_0001f470。
// 名称：FUN_0001f4a4
// 地址：0x1f4a4
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001f4a4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 8);
  iVar3 = *(int *)(param_1 + 0xc) + -1 + iVar4;
  while( true ) {
    iVar1 = FUN_0001f470(param_1,*(undefined1 *)(iVar3 + 1));
    iVar2 = iVar3 + 2;
    iVar3 = iVar3 + 1;
    if (iVar1 == 0) break;
    *(int *)(param_1 + 0xc) = iVar2 - iVar4;
  }
  return;
}
