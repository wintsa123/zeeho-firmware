// 功能：功能未能确认；可见对 g_malloc0_n、g_strdup 的调用。
// 名称：FUN_0000b3e4
// 地址：0xb3e4
// 组件：glib-genmarshal
// 反编译器：Ghidra 12.2

undefined4 * FUN_0000b3e4(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)g_malloc0_n(1,0x10);
  uVar2 = g_strdup(param_1);
  *puVar1 = uVar2;
  return puVar1;
}
