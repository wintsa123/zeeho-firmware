// 功能：功能未能确认；可见对 QString::fromUtf8、QString::append 的调用。
// 名称：operator+
// 地址：0x2fa28
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(char const*, QString const&) */

char * operator+(char *param_1,QString *param_2)

{
  QString::fromUtf8((QString *)param_1,(char *)param_2,-1);
  QString::append((QString *)param_1);
  return param_1;
}
