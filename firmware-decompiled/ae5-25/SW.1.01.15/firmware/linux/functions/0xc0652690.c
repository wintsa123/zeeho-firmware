// 功能：初始化 inet_peer_base：设置 AVL 树根为空、序列锁计数和根指针初值，供该网络命名空间的 peer 缓存使用。
// 名称：inet_peer_base_init
// 地址：0xc0652690
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_peer_base_init(undefined4 *param_1)

{
  param_1[2] = 0;
  *param_1 = &DAT_c06f97f4;
  param_1[1] = 0;
  return;
}
