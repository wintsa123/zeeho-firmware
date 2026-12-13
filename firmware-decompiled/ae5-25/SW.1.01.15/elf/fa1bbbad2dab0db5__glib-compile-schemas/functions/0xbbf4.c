// 功能：功能未能确认；函数体调用了 FUN_0000ba70。
// 名称：FUN_0000bbf4
// 地址：0xbbf4
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

int FUN_0000bbf4(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_0000ba70(param_1,param_2,param_3);
  if (iVar1 < 0) {
    param_1 = 0;
  }
  else {
    param_1 = param_1 + (iVar1 + 1) * 4 + 1;
  }
  return param_1;
}
