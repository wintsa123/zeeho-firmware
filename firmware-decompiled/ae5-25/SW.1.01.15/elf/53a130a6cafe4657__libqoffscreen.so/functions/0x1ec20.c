// 功能：功能未能确认；可见对 QMutex 的调用。
// 名称：FUN_0001ec20
// 地址：0x1ec20
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

void FUN_0001ec20(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_0001ad46((int)param_1 + 0x82c);
  QMutex::~QMutex((QMutex *)((int)param_1 + 0x828));
  operator_delete(param_1);
  return;
}
