// 功能：功能未能确认；可见调用方 QtPrivate::ExceptionHolder::~ExceptionHolder。
// 名称：FUN_414dcbce
// 地址：0x414dcbce
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_414dcbce(int param_1)

{
  if (*(int **)(param_1 + 4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 4) + 4))();
  }
  return param_1;
}
