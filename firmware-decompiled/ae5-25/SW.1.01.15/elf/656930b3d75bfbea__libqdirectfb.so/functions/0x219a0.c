// 功能：功能未能确认；可见对 QMutex 的调用。
// 名称：FUN_000219a0
// 地址：0x219a0
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

void FUN_000219a0(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_0001c0f8((int)param_1 + 0x82c);
  QMutex::~QMutex((QMutex *)((int)param_1 + 0x828));
  operator_delete(param_1);
  return;
}
