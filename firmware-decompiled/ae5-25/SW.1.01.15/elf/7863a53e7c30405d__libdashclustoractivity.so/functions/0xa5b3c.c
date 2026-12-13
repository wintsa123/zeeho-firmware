// 功能：通过过程链接表转发对 QDateTime::fromString 的调用。
// 名称：fromString
// 地址：0xa5b3c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QDateTime::fromString(QString *param_1,QString *param_2)

{
  fromString(param_1,param_2);
  return;
}
