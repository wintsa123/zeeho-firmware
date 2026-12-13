// 功能：调用 calloc 分配清零的内存。
// 名称：plist_new_uint
// 地址：0x16f78
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void plist_new_uint(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;

  puVar1 = calloc(0x18,1);
  *puVar1 = param_1;
  puVar1[1] = param_2;
  puVar1[4] = 1;
  puVar1[2] = 8;
  puVar1[3] = 0;
  FUN_00018254(0);
  return;
}
