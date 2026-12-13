// 功能：QLoggingCategory：设置 启用状态。
// 名称：setEnabled
// 地址：0x41574b80
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLoggingCategory::setEnabled(QtMsgType, bool) */

void __thiscall
QLoggingCategory::setEnabled(QLoggingCategory *this,int param_2,QLoggingCategory param_3)

{
  if (param_2 == 1) {
    this[9] = param_3;
    return;
  }
  if (param_2 == 2) {
    this[10] = param_3;
  }
  else if (param_2 == 0) {
    this[8] = param_3;
    return;
  }
  return;
}
