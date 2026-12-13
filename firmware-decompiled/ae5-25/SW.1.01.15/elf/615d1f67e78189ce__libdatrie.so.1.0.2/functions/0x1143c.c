// 功能：功能未能确认；可见调用方 trie_new。
// 名称：FUN_0001143c
// 地址：0x1143c
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

void FUN_0001143c(void)

{
  undefined4 *puVar1;

  puVar1 = malloc(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[2] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
  }
  return;
}
