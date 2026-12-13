// 功能：调用 calloc 分配清零的内存。
// 名称：plist_new_array
// 地址：0x16f04
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void plist_new_array(void)

{
  void *pvVar1;
  undefined4 extraout_r2;
  undefined4 in_r3;

  pvVar1 = calloc(0x18,1);
  *(undefined4 *)((int)pvVar1 + 0x10) = 4;
  FUN_00018254(0,pvVar1,extraout_r2,in_r3);
  return;
}
