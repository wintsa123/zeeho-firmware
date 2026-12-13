// 功能：功能未能确认；可见对 critical 的调用。
// 名称：critical
// 地址：0x414db7dc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageLogger::critical(QLoggingCategory const& (*)()) const */

_func_QLoggingCategory_ptr * QMessageLogger::critical(_func_QLoggingCategory_ptr *param_1)

{
  code *in_r2;

  (*in_r2)();
  critical((QLoggingCategory *)param_1);
  return param_1;
}
