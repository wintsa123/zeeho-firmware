// 功能：功能未能确认；可见对 mutex_lock、mutex_unlock 的调用。
// 名称：serio_reconnect_driver
// 地址：0xc05e3498
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 serio_reconnect_driver(int param_1)

{
  undefined4 uVar1;
  code *pcVar2;

  mutex_lock(param_1 + 0xfc);
  if ((*(int *)(param_1 + 0xf8) == 0) ||
     (pcVar2 = *(code **)(*(int *)(param_1 + 0xf8) + 0x18), pcVar2 == (code *)0x0)) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (*pcVar2)(param_1);
  }
  mutex_unlock(param_1 + 0xfc);
  return uVar1;
}
