// 功能：锁定任务所在运行队列：循环读取 task 的 on_rq 与 rq 指针，需要时重新加锁，返回与任务当前所属 rq 匹配的锁结果。
// 名称：__task_rq_lock
// 地址：0xc0433a44
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * __task_rq_lock(int param_1)

{
  while (*(int *)(param_1 + 0x14) == 2) {
    do {
    } while (*(int *)(param_1 + 0x14) == 2);
  }
  return &DAT_c0809868;
}
