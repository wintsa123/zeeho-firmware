// 功能：读取并返回 param_1 偏移 0xda4 处的字段。
// 名称：yaffs_root
// 地址：0xc04f12f4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_root(int param_1)

{
  return *(undefined4 *)(param_1 + 0xda4);
}
