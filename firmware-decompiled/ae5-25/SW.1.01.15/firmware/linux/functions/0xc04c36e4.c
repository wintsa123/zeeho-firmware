// 功能：初始化 once。
// 名称：init_once
// 地址：0xc04c36e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void init_once(int param_1)

{
  inode_init_once(param_1 + 0x28);
  return;
}
