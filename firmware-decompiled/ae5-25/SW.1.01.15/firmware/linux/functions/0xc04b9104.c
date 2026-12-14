// 功能：释放 fsnotify mark 的包装：调用 __fsnotify_free_mark 将 mark 的销毁节点挂入全局销毁链表，若成功返回 1 则调用 fsnotify_free_mark.part.0 触发延迟销毁处理
// 名称：fsnotify_free_mark
// 地址：0xc04b9104
// 组件：Linux
// 反编译器：Ghidra 12.2

void fsnotify_free_mark(void)

{
  int iVar1;

  iVar1 = __fsnotify_free_mark();
  if (iVar1 == 0) {
    return;
  }
  fsnotify_free_mark_part_0();
  return;
}
