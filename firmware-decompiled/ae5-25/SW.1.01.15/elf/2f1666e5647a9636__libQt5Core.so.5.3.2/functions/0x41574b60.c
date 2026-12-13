// 功能：QLoggingCategory：判断是否为 启用状态。
// 名称：isEnabled
// 地址：0x41574b60
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLoggingCategory::isEnabled(QtMsgType) const */

QLoggingCategory __thiscall QLoggingCategory::isEnabled(QLoggingCategory *this,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    return this[8];
  case 1:
    return this[9];
  case 2:
    return this[10];
  case 3:
    return (QLoggingCategory)0x1;
  default:
    return (QLoggingCategory)0x0;
  }
}
