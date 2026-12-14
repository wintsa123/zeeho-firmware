// 功能：实现 debug：输出日志或调试信息；调用 QMessageLogger::debug，返回处理结果。
// 名称：debug
// 地址：0x414db760
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageLogger::debug(QLoggingCategory const& (*)()) const */

_func_QLoggingCategory_ptr * QMessageLogger::debug(_func_QLoggingCategory_ptr *param_1)

{
  code *in_r2;

  (*in_r2)();
  debug((QLoggingCategory *)param_1);
  return param_1;
}
