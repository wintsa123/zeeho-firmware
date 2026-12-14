// 功能：结束当前任务 plug：匹配 current->plug 后刷新所有待处理请求链表并清除 plug 指针，使后续 I/O 不再批量延迟。
// 名称：blk_finish_plug
// 地址：0xc051c618
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_finish_plug(int param_1)

{
  undefined1 auStack_88 [128];

  if (*(int *)(*(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc) + 0x39c) == param_1) {
    blk_flush_plug_list(param_1,0);
    *(undefined4 *)(*(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc) + 0x39c) = 0;
    return;
  }
  return;
}
