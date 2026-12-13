// 功能：通过过程链接表转发对 QTranslator::load 的调用。
// 名称：load
// 地址：0xa96e0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QTranslator::load(QString *param_1,QString *param_2,QString *param_3,QString *param_4)

{
  load(param_1,param_2,param_3,param_4);
  return;
}
