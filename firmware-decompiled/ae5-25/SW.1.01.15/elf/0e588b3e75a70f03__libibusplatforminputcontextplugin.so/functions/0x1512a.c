// 功能：功能未能确认；函数体调用了 FUN_000150ee、FUN_000147b4。
// 名称：FUN_0001512a
// 地址：0x1512a
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001512a(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0001512a_1_00028cd8;
  FUN_000150ee(param_1 + 4);
  FUN_000147b4(param_1 + 3);
  FUN_0001506e(param_1);
  return param_1;
}
