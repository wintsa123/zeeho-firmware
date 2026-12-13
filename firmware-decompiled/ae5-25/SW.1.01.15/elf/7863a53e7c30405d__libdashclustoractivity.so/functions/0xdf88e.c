// 功能：功能未能确认；可见对 strlen、QString::fromUtf8_helper 的调用。
// 名称：operator+
// 地址：0xdf88e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(char const*, QString const&) */

char * operator+(char *param_1,QString *param_2)

{
  if (param_2 != (QString *)0x0) {
    strlen((char *)param_2);
  }
  QString::fromUtf8_helper(param_1,(int)param_2);
  QString::append((QString *)param_1);
  return param_1;
}
