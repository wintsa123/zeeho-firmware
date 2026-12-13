// 功能：功能未能确认；可见对 warning 的调用。
// 名称：warning
// 地址：0x414db79e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageLogger::warning(QLoggingCategory const& (*)()) const */

_func_QLoggingCategory_ptr * QMessageLogger::warning(_func_QLoggingCategory_ptr *param_1)

{
  code *in_r2;

  (*in_r2)();
  warning((QLoggingCategory *)param_1);
  return param_1;
}
