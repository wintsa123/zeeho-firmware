// 功能：功能未能确认；可见对 mutex_lock、clocksource_unbind 的调用。
// 名称：clocksource_unregister
// 地址：0xc044bee8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 clocksource_unregister(int param_1)

{
  undefined4 uVar1;

  mutex_lock(&DAT_c08167b0);
  if ((int *)(param_1 + 0x34) == *(int **)(param_1 + 0x34)) {
    uVar1 = 0;
  }
  else {
    uVar1 = clocksource_unbind(param_1);
  }
  mutex_unlock(&DAT_c08167b0);
  return uVar1;
}
