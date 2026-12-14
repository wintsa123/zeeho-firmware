// 功能：operator+(char const*, QString const&)（反编译占位名）：QString 拼接辅助；用 QString::fromUtf8_helper 将 C 字符串转为 QString 并 append 到目标 QString 后返回。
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
