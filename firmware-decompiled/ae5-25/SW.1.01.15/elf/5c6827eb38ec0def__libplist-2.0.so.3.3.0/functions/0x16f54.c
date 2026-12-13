// 功能：调用 calloc 分配清零的内存。
// 名称：plist_new_bool
// 地址：0x16f54
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void plist_new_bool(undefined1 param_1)

{
  undefined1 *puVar1;

  puVar1 = calloc(0x18,1);
  *puVar1 = param_1;
  *(undefined4 *)(puVar1 + 8) = 1;
  *(undefined4 *)(puVar1 + 0xc) = 0;
  *(undefined4 *)(puVar1 + 0x10) = 0;
  FUN_00018254();
  return;
}
