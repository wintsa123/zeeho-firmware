// 功能：功能未能确认；函数体调用了 FUN_415a7e6a。
// 名称：FUN_415a5718
// 地址：0x415a5718
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415a5718(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_415a7e6a(param_1 + 0x14);
  iVar2 = 0;
  while( true ) {
    if (iVar1 <= iVar2) {
      return 0;
    }
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x14) +
                          (*(int *)(*(int *)(param_1 + 0x14) + 8) + iVar2) * 4 + 0x10) + 0x10) != 0)
    break;
    iVar2 = iVar2 + 1;
  }
  return 1;
}
