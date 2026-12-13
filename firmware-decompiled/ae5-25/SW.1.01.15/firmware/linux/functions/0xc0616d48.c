// 功能：初始化 once。
// 名称：init_once
// 地址：0xc0616d48
// 组件：Linux
// 反编译器：Ghidra 12.2

void init_once(int param_1)

{
  inode_init_once(param_1 + 0x20);
  return;
}
