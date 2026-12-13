// 功能：功能未能确认；可见对 QMutex 的调用。
// 名称：FUN_41574fb8
// 地址：0x41574fb8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QMutex * FUN_41574fb8(QMutex *param_1)

{
  FUN_41575a2e(param_1 + 0x14);
  FUN_41575a04(param_1 + 0x10);
  FUN_41575a04(param_1 + 0xc);
  FUN_41575a04(param_1 + 8);
  FUN_41575a04(param_1 + 4);
  QMutex::~QMutex(param_1);
  if (DAT_4178d6fc == -1) {
    DAT_4178d6fc = -2;
  }
  return param_1;
}
