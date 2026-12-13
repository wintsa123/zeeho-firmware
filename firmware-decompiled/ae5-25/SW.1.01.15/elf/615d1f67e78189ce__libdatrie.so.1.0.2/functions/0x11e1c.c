// 功能：功能未能确认；可见对 malloc 的调用。
// 名称：alpha_map_new
// 地址：0x11e1c
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

void alpha_map_new(void)

{
  undefined4 *puVar1;

  puVar1 = malloc(4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
  }
  return;
}
