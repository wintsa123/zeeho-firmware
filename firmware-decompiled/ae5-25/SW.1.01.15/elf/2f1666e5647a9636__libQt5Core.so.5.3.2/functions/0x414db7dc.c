// 功能：实现 critical：处理相关业务逻辑；调用 QMessageLogger::critical，返回处理结果。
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
