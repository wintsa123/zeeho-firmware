// 功能：通过过程链接表转发对 QFontDatabase::weight 的调用。
// 名称：weight
// 地址：0xa20d4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QFontDatabase::weight(QString *param_1,QString *param_2)

{
  weight(param_1,param_2);
  return;
}
