// 功能：关闭 eventpoll 文件：若 file->private_data 非空则调用 ep_free 释放 epoll 实例，返回 0
// 名称：ep_eventpoll_release
// 地址：0xc04ba624
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ep_eventpoll_release(undefined4 param_1,int param_2)

{
  if (*(int *)(param_2 + 0x78) == 0) {
    return 0;
  }
  ep_free();
  return 0;
}
