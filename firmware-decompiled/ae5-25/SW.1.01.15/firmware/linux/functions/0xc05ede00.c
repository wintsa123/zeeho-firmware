// 功能：功能未能确认；I²C 总线的加锁路径（i2c_parent_lock_bus），调用 rt_mutex_lock。
// 名称：i2c_parent_lock_bus
// 地址：0xc05ede00
// 组件：Linux
// 反编译器：Ghidra 12.2

void i2c_parent_lock_bus(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = **(int **)(*(int *)(param_1 + 0xc) + 0x1dc);
  rt_mutex_lock(iVar1 + 0x20);
                    /* WARNING: Could not recover jumptable at 0xc05ede20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined4 **)(iVar1 + 0x10))(iVar1,param_2);
  return;
}
