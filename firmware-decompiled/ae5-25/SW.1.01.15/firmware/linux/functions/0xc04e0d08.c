// 功能：将 1 写入 param_1 偏移 0x94 处的字段。
// 名称：fuse_set_initialized
// 地址：0xc04e0d08
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_set_initialized(int param_1)

{
  *(undefined4 *)(param_1 + 0x94) = 1;
  return;
}
