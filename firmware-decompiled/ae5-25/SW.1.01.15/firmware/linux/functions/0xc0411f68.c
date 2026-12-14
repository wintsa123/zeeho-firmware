// 功能：简单 DMA 内存释放：按分配长度逐页调用 __free_pages
// 名称：simple_allocator_free
// 地址：0xc0411f68
// 组件：Linux
// 反编译器：Ghidra 12.2

void simple_allocator_free(int param_1)

{
  uint uVar1;
  uint uVar2;

  uVar1 = *(uint *)(param_1 + 0xc);
  uVar2 = uVar1 + (*(uint *)(param_1 + 4) >> 0xc) * 0x20;
  for (; uVar1 < uVar2; uVar1 = uVar1 + 0x20) {
    __free_pages(uVar1,0);
  }
  return;
}
