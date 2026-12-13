// 功能：将调用转交给 block_read_full_page。
// 名称：blkdev_readpage
// 地址：0xc04b30f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void blkdev_readpage(undefined4 param_1,undefined4 param_2)

{
  block_read_full_page(param_2,0xc04b2add);
  return;
}
