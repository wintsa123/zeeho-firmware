// 功能：将调用转交给 sys_inotify_init1。
// 名称：sys_inotify_init
// 地址：0xc04b9e00
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_inotify_init(void)

{
  sys_inotify_init1(0);
  return;
}
