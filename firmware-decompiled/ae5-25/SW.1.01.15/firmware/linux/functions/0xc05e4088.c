// 功能：功能未能确认；可见对 mutex_lock、mutex_unlock 的调用。
// 名称：serio_driver_probe
// 地址：0xc05e4088
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 serio_driver_probe(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x44);
  mutex_lock(param_1 + -0xc);
  uVar1 = (**(code **)(iVar2 + -0x10))(param_1 + -0x108,iVar2 + -0x24);
  mutex_unlock(param_1 + -0xc);
  return uVar1;
}
