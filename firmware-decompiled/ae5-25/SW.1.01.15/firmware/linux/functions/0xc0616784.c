// 功能：socket 文件的 close 回调：由 inode 找回嵌入的 struct socket 并调用 sock_release，返回 0。
// 名称：sock_close
// 地址：0xc0616784
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sock_close(int param_1)

{
  sock_release(param_1 + -0x20);
  return 0;
}
