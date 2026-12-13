// 功能：功能未能确认；可见对 QMutex 的调用。
// 名称：FUN_4155cb1c
// 地址：0x4155cb1c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4155cb1c(int param_1)

{
  QMutex::~QMutex((QMutex *)(param_1 + 0xc));
  FUN_4155caec(param_1 + 8);
  FUN_4155cabc(param_1 + 4);
  return param_1;
}
