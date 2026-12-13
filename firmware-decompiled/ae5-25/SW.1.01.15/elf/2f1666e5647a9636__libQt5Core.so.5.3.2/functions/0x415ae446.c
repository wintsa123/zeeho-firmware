// 功能：功能未能确认；可见调用方 QObject::~QObject。
// 名称：FUN_415ae446
// 地址：0x415ae446
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_415ae446(int *param_1)

{
  if ((int *)*param_1 != (int *)0x0) {
    (**(code **)(*(int *)*param_1 + 4))();
  }
  return param_1;
}
