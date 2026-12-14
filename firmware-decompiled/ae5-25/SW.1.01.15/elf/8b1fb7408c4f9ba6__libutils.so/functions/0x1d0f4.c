// 功能：实现 trampoline：处理相关业务逻辑；调用 thread_data_t::trampoline、operator_delete、setpriority、set_sched_policy、androidSetThreadName，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：trampoline
// 地址：0x1d0f4
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* thread_data_t::trampoline(thread_data_t const*) */

void thread_data_t::trampoline(thread_data_t *param_1)

{
  void *__ptr;
  int __prio;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar1;

  __prio = *(int *)(param_1 + 8);
  __ptr = *(void **)(param_1 + 0xc);
  UNRECOVERED_JUMPTABLE = *(code **)param_1;
  uVar1 = *(undefined4 *)(param_1 + 4);
  operator_delete(param_1,0x10);
  setpriority(PRIO_PROCESS,0,__prio);
  set_sched_policy(0,__prio < 10);
  if (__ptr != (void *)0x0) {
    androidSetThreadName(__ptr);
    free(__ptr);
  }
                    /* WARNING: Could not recover jumptable at 0x0001d136. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar1);
  return;
}
