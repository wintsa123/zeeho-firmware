// 功能：dbs 延迟工作回调：取 policy 与 governor 数据，加锁调用 governor 的 dbs_timer 回调，重设下次采样时间并调度下次工作。
// 名称：dbs_work_handler
// 地址：0xc05f35b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void dbs_work_handler(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + -0x30);
  iVar2 = *(int *)(iVar1 + 0x40);
  mutex_lock(param_1 + -0x2c);
  iVar1 = (**(code **)(iVar2 + 0x54))(iVar1);
  *(int *)(param_1 + -0x18) = iVar1 * 1000;
  *(undefined4 *)(param_1 + -0x14) = 0;
  mutex_unlock(param_1 + -0x2c);
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined1 *)(param_1 + 0x21) = 0;
  return;
}
