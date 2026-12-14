// 功能：rmap 遍历结束条件：返回 page_mapped(page) 的取反值，页面已无进程映射时返回 true，让 rmap_walk 提前停止。
// 名称：page_not_mapped
// 地址：0xc0481544
// 组件：Linux
// 反编译器：Ghidra 12.2

byte page_not_mapped(void)

{
  byte bVar1;

  bVar1 = page_mapped();
  return bVar1 ^ 1;
}
