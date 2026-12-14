// 功能：mlock/预取时预查 VMA 区间：对 [start,end) 调用 __get_user_pages 带 FOLL_TOUCH/FOLL_NOWAIT 等标志预取用户页并点亮页表，返回处理的页数或错误。
// 名称：populate_vma_page_range
// 地址：0xc0479aa0
// 组件：Linux
// 反编译器：Ghidra 12.2

void populate_vma_page_range(int param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  uint auStack_28 [5];

  uVar1 = *(uint *)(param_1 + 0x28);
  auStack_28[0] = 0x1042;
  if ((uVar1 & 0x80000) != 0) {
    auStack_28[0] = 0x1002;
  }
  if ((uVar1 & 10) == 2) {
    auStack_28[0] = auStack_28[0] | 1;
  }
  if ((uVar1 & 7) != 0) {
    auStack_28[0] = auStack_28[0] | 0x10;
  }
  auStack_28[1] = 0;
  auStack_28[2] = 0;
  auStack_28[3] = param_4;
  __get_user_pages(*(undefined4 *)(((uint)auStack_28 & 0xffffe000) + 0xc),
                   *(undefined4 *)(param_1 + 0x20),param_2,(uint)(param_3 - param_2) >> 0xc);
  return;
}
