// 功能：功能未能确认；可见对 QMutex 的调用。
// 名称：FUN_4159987c
// 地址：0x4159987c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QMutex * FUN_4159987c(QMutex *param_1)

{
  QMutex::~QMutex(param_1);
  if (DAT_4178d850 == -1) {
    DAT_4178d850 = -2;
  }
  return param_1;
}
