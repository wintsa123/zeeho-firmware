// 功能：释放 simple_transaction 文件：调用 free_pages 释放 file->private_data(0x78) 指向的临时页(order=0)，返回 0。
// 名称：simple_transaction_release
// 地址：0xc04aa668
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
simple_transaction_release(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  free_pages(*(undefined4 *)(param_2 + 0x78),0,param_3,param_2,param_4);
  return 0;
}
