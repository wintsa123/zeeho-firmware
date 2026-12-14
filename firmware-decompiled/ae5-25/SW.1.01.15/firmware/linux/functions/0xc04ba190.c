// 功能：输出 epoll 文件描述符信息：持 ep->mtx 遍历红黑树全部 epitem，用 seq_printf 按 "tfd: %8d events: %8x data: %16llx\n" 打印被监视 fd、events 与 data；seq 缓冲满时提前结束
// 名称：ep_show_fdinfo
// 地址：0xc04ba190
// 组件：Linux
// 反编译器：Ghidra 12.2

void ep_show_fdinfo(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 0x78);
  mutex_lock(iVar2);
  iVar1 = rb_first(iVar2 + 0x24);
  if (iVar1 != 0) {
    do {
      seq_printf(param_1,"tfd: %8d events: %8x data: %16llx\n",*(undefined4 *)(iVar1 + 0x1c),
                 *(undefined4 *)(iVar1 + 0x40),*(undefined4 *)(iVar1 + 0x48),
                 *(undefined4 *)(iVar1 + 0x4c));
      if (*(int *)(param_1 + 0xc) == *(int *)(param_1 + 4)) break;
      iVar1 = rb_next(iVar1);
    } while (iVar1 != 0);
  }
  mutex_unlock(iVar2);
  return;
}
