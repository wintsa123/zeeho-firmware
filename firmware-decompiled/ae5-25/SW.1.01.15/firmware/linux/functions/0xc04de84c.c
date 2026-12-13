// 功能：将 0 写入 param_2 偏移 0x78 处的字段。
// 名称：fuse_dev_open
// 地址：0xc04de84c
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_dev_open(undefined4 param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x78) = 0;
  return;
}
