// 功能：功能未能确认；可见对 QLoggingCategory 的调用。
// 名称：FUN_41574b40
// 地址：0x41574b40
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QLoggingCategory * FUN_41574b40(QLoggingCategory *param_1)

{
  QLoggingCategory::~QLoggingCategory(param_1);
  if (DAT_4178d6bc == -1) {
    DAT_4178d6bc = -2;
  }
  return param_1;
}
