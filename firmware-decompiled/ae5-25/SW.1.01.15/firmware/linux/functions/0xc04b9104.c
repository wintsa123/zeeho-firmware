// 功能：功能未能确认；可见对 __fsnotify_free_mark、fsnotify_free_mark_part_0 的调用。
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
