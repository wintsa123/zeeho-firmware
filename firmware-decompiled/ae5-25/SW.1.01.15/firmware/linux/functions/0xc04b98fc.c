// 功能：关闭 inotify 文件：调用 fsnotify_destroy_group 销毁文件私有数据中的 notification group（摘除 marks、清空事件队列、释放引用），返回 0
// 名称：inotify_release
// 地址：0xc04b98fc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inotify_release(undefined4 param_1,int param_2)

{
  fsnotify_destroy_group(*(undefined4 *)(param_2 + 0x78));
  return 0;
}
