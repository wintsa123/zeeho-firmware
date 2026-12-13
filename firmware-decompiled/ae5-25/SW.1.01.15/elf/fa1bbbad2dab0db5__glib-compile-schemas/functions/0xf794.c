// 功能：功能未能确认；函数体调用了 FUN_0000a520、FUN_0000a608。
// 名称：FUN_0000f794
// 地址：0xf794
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

void FUN_0000f794(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_0000a520(0,0);
  *param_1 = uVar1;
  uVar1 = FUN_0000a608(*param_1,&DAT_00011ec8);
  param_1[1] = uVar1;
  return;
}
