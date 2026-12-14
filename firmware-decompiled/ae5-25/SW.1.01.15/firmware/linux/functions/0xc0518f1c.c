// 功能：销毁调度器实例：持有 eq 的 sysfs 锁调用调度器的 exit 回调，解锁后通过 kobject_put 触发引用释放。
// 名称：elevator_exit
// 地址：0xc0518f1c
// 组件：Linux
// 反编译器：Ghidra 12.2

void elevator_exit(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  mutex_lock(param_1 + 0xb);
  if (*(code **)(*param_1 + 0x50) != (code *)0x0) {
    (**(code **)(*param_1 + 0x50))(param_1);
  }
  mutex_unlock(param_1 + 0xb);
  kobject_put(param_1 + 2,extraout_r1,extraout_r2,param_4);
  return;
}
