// 功能：加载 nls_default。
// 名称：load_nls_default
// 地址：0xc04de6b4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * load_nls_default(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)load_nls(&DAT_c07591e4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = &DAT_c081a1a0;
  }
  return puVar1;
}
