// 功能：mux 总线解锁回调：按标志位判断是否需要调用父适配器的 unlock_bus 回调，然后解锁父适配器的 rt_mutex。
// 名称：i2c_mux_unlock_bus
// 地址：0xc05edd68
// 组件：Linux
// 反编译器：Ghidra 12.2

void i2c_mux_unlock_bus(int param_1,int param_2)

{
  int iVar1;

  iVar1 = **(int **)(*(int *)(param_1 + 0xc) + 0x1dc);
  if (param_2 << 0x1f < 0) {
    (**(code **)(*(int *)(iVar1 + 0x10) + 8))(iVar1);
  }
  rt_mutex_unlock(iVar1 + 0x20);
  return;
}
