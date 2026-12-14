// 功能：返回 rt_mutex 等待队列中最高优先级的 waiter 任务指针，队列为空时返回 NULL。
// 名称：rt_mutex_next_owner
// 地址：0xc043b598
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 rt_mutex_next_owner(int *param_1)

{
  code *pcVar1;

  if (*param_1 == 0) {
    return 0;
  }
  if (param_1 != *(int **)(param_1[1] + 0x1c)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc043b5ac);
    (*pcVar1)();
  }
  return *(undefined4 *)(param_1[1] + 0x18);
}
