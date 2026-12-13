// 功能：通过过程链接表转发对 QProcessEnvironment::value 的调用。
// 名称：value
// 地址：0xa76ec
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QProcessEnvironment::value(QString *param_1,QString *param_2)

{
  value(param_1,param_2);
  return;
}
