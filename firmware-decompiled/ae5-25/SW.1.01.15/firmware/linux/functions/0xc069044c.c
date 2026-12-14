// 功能：释放 xfrm 哈希表：小内存 kfree，大页分配用 free_pages。
// 名称：xfrm_hash_free
// 地址：0xc069044c
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm_hash_free(undefined4 param_1,uint param_2)

{
  if (param_2 < 0x1001) {
    kfree();
    return;
  }
  free_pages(param_1,0x20 - LZCOUNT(param_2 - 1 >> 0xc));
  return;
}
