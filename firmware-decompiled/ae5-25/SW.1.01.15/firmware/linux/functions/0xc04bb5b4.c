// 功能：关闭 signalfd：kfree 释放 file->private_data 中的 signalfd_ctx，返回 0
// 名称：signalfd_release
// 地址：0xc04bb5b4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 signalfd_release(undefined4 param_1,int param_2)

{
  kfree(*(undefined4 *)(param_2 + 0x78));
  return 0;
}
