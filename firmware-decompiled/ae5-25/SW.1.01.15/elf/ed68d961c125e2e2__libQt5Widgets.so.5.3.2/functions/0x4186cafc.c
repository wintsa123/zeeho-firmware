// 功能：通过过程链接表转发对 QDateTimeParser::parse 的调用。
// 名称：parse
// 地址：0x4186cafc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QDateTimeParser::parse(QString *param_1,int *param_2,QDateTime *param_3,bool param_4)

{
  parse(param_1,param_2,param_3,param_4);
  return;
}
