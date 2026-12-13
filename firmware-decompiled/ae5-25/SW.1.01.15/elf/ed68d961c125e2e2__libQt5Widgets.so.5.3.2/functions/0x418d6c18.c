// 功能：功能未能确认；函数体调用了 FUN_418d6c00。
// 名称：FUN_418d6c18
// 地址：0x418d6c18
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418d6c18(void)

{
  int iVar1;

  iVar1 = FUN_418d6c00();
  if (iVar1 == 0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(iVar1 + 0x14) + *(int *)(*(int *)(iVar1 + 0x14) + 0xc));
}
