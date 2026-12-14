// 功能：查询页的 swap 引用计数：由 page->private 取 swap entry，swap_info_get 后返回 swap_map[offset]&0xbf（去掉计数编码标志）；非 swap 页或无效返回 0。
// 名称：page_swapcount
// 地址：0xc0487d00
// 组件：Linux
// 反编译器：Ghidra 12.2

byte page_swapcount(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;

  uVar3 = *(uint *)(param_1 + 0x1c);
  iVar2 = swap_info_get(uVar3);
  bVar1 = 0;
  if (iVar2 != 0) {
    bVar1 = *(byte *)(*(int *)(iVar2 + 0x38) + (uVar3 & 0x1ffffff)) & 0xbf;
  }
  return bVar1;
}
