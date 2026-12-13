// 功能：功能未能确认；可见对 g_variant_parse 的调用。
// 名称：FUN_0000cd78
// 地址：0xcd78
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

void FUN_0000cd78(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;

  *(undefined4 *)(param_1 + 0x14) = *param_2;
  *param_2 = 0;
  uVar1 = g_variant_parse(*(undefined4 *)(param_1 + 4),**(undefined4 **)(param_1 + 0x14),0,0,param_3
                         );
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  FUN_0000c7c8(param_1,param_3);
  return;
}
