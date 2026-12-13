// 功能：功能未能确认；可见对 mutex_lock、__elevator_change 的调用。
// 名称：elevator_change
// 地址：0xc05192c0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 elevator_change(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  mutex_lock(param_1 + 0x38c);
  uVar1 = __elevator_change(param_1,param_2);
  mutex_unlock(param_1 + 0x38c);
  return uVar1;
}
