// 功能：功能未能确认；可见调用方 QCoreApplication::postEvent。
// 名称：FUN_4159bb74
// 地址：0x4159bb74
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4159bb74(int *param_1)

{
  if ((int *)*param_1 != (int *)0x0) {
    (**(code **)(*(int *)*param_1 + 4))();
  }
  return param_1;
}
