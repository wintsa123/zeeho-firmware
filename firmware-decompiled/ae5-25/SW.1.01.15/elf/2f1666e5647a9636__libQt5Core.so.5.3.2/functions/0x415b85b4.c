// 功能：功能未能确认；可见调用方 QSystemSemaphore::~QSystemSemaphore。
// 名称：FUN_415b85b4
// 地址：0x415b85b4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415b85b4(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_414d7bdc((int)param_1 + 0x18);
  FUN_414d7bdc((int)param_1 + 4);
  FUN_414d7bdc(param_1);
  operator_delete(param_1);
  return;
}
