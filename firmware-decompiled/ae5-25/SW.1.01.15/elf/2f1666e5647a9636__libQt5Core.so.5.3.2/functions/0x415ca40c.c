// 功能：功能未能确认；可见对 QMutex 的调用。
// 名称：FUN_415ca40c
// 地址：0x415ca40c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_415ca40c(int *param_1)

{
  if ((int *)*param_1 != (int *)0x0) {
    (**(code **)(*(int *)*param_1 + 4))();
  }
  *param_1 = 0;
  QMutex::~QMutex((QMutex *)(param_1 + 2));
  FUN_414d7bdc(param_1 + 1);
  return param_1;
}
