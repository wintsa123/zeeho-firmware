// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x140 处的操作。
// 名称：fuse_invalidate_attr
// 地址：0xc04e15ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_invalidate_attr(int param_1)

{
  *(undefined4 *)(param_1 + 0x140) = 0;
  *(undefined4 *)(param_1 + 0x144) = 0;
  return;
}
