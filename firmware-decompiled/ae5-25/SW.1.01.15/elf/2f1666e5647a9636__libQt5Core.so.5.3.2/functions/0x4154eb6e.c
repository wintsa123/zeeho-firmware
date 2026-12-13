// 功能：功能未能确认；可见对 QFileInfo 的调用。
// 名称：FUN_4154eb6e
// 地址：0x4154eb6e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4154eb6e(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  QFileInfo::~QFileInfo((QFileInfo *)((int)param_1 + 0xc));
  FUN_414dac86((int)param_1 + 8);
  FUN_414d7bdc(param_1);
  operator_delete(param_1);
  return;
}
