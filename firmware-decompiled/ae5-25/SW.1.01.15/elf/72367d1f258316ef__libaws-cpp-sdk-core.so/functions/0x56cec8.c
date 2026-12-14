// 功能：回收线程包装链表：从链表头遍历至尾哨兵，保存后继节点后把线程状态设为 2，依次调用 aws_thread_join 和 aws_thread_clean_up 结束并清理线程，销毁包装对象并递减未加入计数，直到全部处理。
// 名称：aws_thread_join_and_free_wrapper_list
// 地址：0x56cec8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_thread_join_and_free_wrapper_list(undefined4 param_1)

{
  int iVar1;
  int local_c;

  local_c = FUN_0056cc2c(param_1);
  while (iVar1 = FUN_0056ccc0(param_1), local_c != iVar1) {
    iVar1 = FUN_0056cd54(local_c);
    *(undefined4 *)(local_c + 0x24) = 2;
    aws_thread_join(local_c + 0x20);
    aws_thread_clean_up(local_c + 0x20);
    FUN_0056ce9a(local_c + -4);
    aws_thread_decrement_unjoined_count();
    local_c = iVar1;
  }
  return;
}
