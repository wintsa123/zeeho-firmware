// 功能：构造 QMessageLogger 对象。
// 名称：QMessageLogger
// 地址：0x14964
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QMessageLogger::QMessageLogger(char const*, int, char const*) */

QMessageLogger * __thiscall
QMessageLogger::QMessageLogger(QMessageLogger *this,char *param_1,int param_2,char *param_3)

{
  QMessageLogContext::QMessageLogContext
            ((QMessageLogContext *)this,param_1,param_2,param_3,"default");
  return this;
}
