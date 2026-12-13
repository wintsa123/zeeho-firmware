// 功能：功能未能确认；可见对 mutex_lock、mutex_unlock 的调用。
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
