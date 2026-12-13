// 功能：功能未能确认；可见对 mutex_lock、kthread_park 的调用。
// 名称：smpboot_update_cpumask_percpu_thread
// 地址：0xc0431cd8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 smpboot_update_cpumask_percpu_thread(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  mutex_lock(&DAT_c0809284);
  uVar1 = 0;
  if (*(int *)*param_1 != 0) {
    if (*(char *)(param_1 + 0xb) != '\0') goto LAB_c0431cf6;
    kthread_park();
    uVar1 = *(undefined4 *)*param_1;
  }
  if (*(char *)(param_1 + 0xb) == '\0') {
    kthread_unpark(uVar1);
  }
LAB_c0431cf6:
  param_1[10] = *param_2;
  mutex_unlock(&DAT_c0809284);
  return 0;
}
