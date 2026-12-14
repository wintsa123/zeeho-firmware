// 功能：mux 父总线解锁回调：取父适配器并调用其 unlock_bus 算法回调，然后释放父适配器的 rt_mutex。
// 名称：i2c_parent_unlock_bus
// 地址：0xc05edd48
// 组件：Linux
// 反编译器：Ghidra 12.2

void i2c_parent_unlock_bus(int param_1)

{
  int iVar1;

  iVar1 = **(int **)(*(int *)(param_1 + 0xc) + 0x1dc);
  (**(code **)(*(int *)(iVar1 + 0x10) + 8))(iVar1);
  rt_mutex_unlock(iVar1 + 0x20);
  return;
}
