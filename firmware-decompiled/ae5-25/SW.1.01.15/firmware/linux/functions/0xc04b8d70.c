// 功能：初始化 fsnotify 事件节点：把事件内嵌链表指针指向自身（空表），保存所属 group 指针与事件掩码/类型等附加字段
// 名称：fsnotify_init_event
// 地址：0xc04b8d70
// 组件：Linux
// 反编译器：Ghidra 12.2

void fsnotify_init_event(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(int *)param_1 = param_1;
  *(int *)(param_1 + 4) = param_1;
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0xc) = param_3;
  return;
}
