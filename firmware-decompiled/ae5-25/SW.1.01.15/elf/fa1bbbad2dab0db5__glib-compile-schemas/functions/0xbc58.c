// 功能：功能未能确认；函数体调用了 FUN_0000b9f0。
// 名称：FUN_0000bc58
// 地址：0xbc58
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

int FUN_0000bc58(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_0000b9f0(param_1,param_2,param_3,1);
  if (iVar1 < 0) {
    param_1 = 0;
  }
  else {
    param_1 = param_1 + (*(int *)(param_1 + iVar1 * 4) + 1) * 4 + 1;
  }
  return param_1;
}
