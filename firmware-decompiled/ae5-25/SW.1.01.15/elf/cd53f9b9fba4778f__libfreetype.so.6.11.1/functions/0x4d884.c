// 功能：功能未能确认；函数体调用了 FUN_0004cff4、FUN_0004d83c。
// 名称：FUN_0004d884
// 地址：0x4d884
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0004d884(int param_1)

{
  int iVar1;

  iVar1 = FUN_0004cff4(param_1,*(undefined4 *)(param_1 + 8));
  FUN_0004d83c(iVar1,*(undefined4 *)(iVar1 + 8));
  return;
}
