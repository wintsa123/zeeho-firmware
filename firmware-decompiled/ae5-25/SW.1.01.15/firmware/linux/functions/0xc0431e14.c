// 功能：注册每 CPU 线程组：加锁按 cpumask 为各 CPU 创建线程，成功后置 RUNNING 并解除 park，失败时销毁已建线程。
// 名称：smpboot_register_percpu_thread_cpumask
// 地址：0xc0431e14
// 组件：Linux
// 反编译器：Ghidra 12.2

int smpboot_register_percpu_thread_cpumask(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;

  param_1[10] = *param_2;
  mutex_lock(&DAT_c0809284);
  if ((*(int *)*param_1 == 0) && (iVar2 = __smpboot_create_thread_part_0(param_1), iVar2 != 0)) {
    smpboot_destroy_threads(param_1);
    mutex_unlock(&DAT_c0809284);
    return iVar2;
  }
  if ((*param_2 << 0x1f < 0) && (*(char *)(param_1 + 0xb) == '\0')) {
    kthread_unpark(*(undefined4 *)*param_1);
  }
  iVar2 = (int)DAT_c0809290;
  piVar1 = (int *)((int)DAT_c0809290 + 4);
  DAT_c0809290 = param_1 + 1;
  *piVar1 = (int)(param_1 + 1);
  param_1[1] = iVar2;
  param_1[2] = &DAT_c0809290;
  mutex_unlock(&DAT_c0809284);
  return 0;
}
