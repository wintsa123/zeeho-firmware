// 功能：校验任务调度器结构：调度器指针、分配器非空，优先级队列有效且两个内嵌链表结构有效时返回1，否则返回0。
// 名称：aws_task_scheduler_is_valid
// 地址：0x56f948
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 aws_task_scheduler_is_valid(int *param_1)

{
  int iVar1;
  undefined1 uVar2;

  if ((((param_1 == (int *)0x0) || (*param_1 == 0)) ||
      (iVar1 = aws_priority_queue_is_valid(param_1 + 1), iVar1 == 0)) ||
     ((iVar1 = FUN_0056ede0(param_1 + 0x10), iVar1 == 0 ||
      (iVar1 = FUN_0056ede0(param_1 + 0xc), iVar1 == 0)))) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
