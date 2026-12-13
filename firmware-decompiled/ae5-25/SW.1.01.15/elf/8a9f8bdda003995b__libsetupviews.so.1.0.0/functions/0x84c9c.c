// 功能：功能未能确认；可见对 QMetaObject::tr 的调用。
// 名称：tr
// 地址：0x84c9c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* UserUpdateDialog::tr(char const*, char const*, int) */

char * UserUpdateDialog::tr(char *param_1,char *param_2,int param_3)

{
  QMetaObject::tr(param_1,(char *)&staticMetaObject,(int)param_2);
  return param_1;
}
