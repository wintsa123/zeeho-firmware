// 功能：返回表达式 **(undefined4 **)(param_1 + 0x29c) 的值。
// 名称：netdev_refcnt_read
// 地址：0xc0623d7c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 netdev_refcnt_read(int param_1)

{
  return **(undefined4 **)(param_1 + 0x29c);
}
