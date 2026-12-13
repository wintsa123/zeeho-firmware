// 功能：功能未能确认；函数体调用了 FUN_00020a18。
// 名称：FUN_00020b28
// 地址：0x20b28
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

int * FUN_00020b28(int *param_1)

{
  int iVar1;
  int iVar2;

  FUN_00020a18();
  iVar1 = *param_1;
  param_1[1] = 0;
  iVar2 = *(int *)(iVar1 + 0xc);
  param_1[2] = iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4;
  param_1[3] = iVar1 + 0x10 + iVar2 * 4;
  return param_1;
}
