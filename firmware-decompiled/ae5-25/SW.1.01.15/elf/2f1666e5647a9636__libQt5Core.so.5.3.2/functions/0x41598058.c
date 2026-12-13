// 功能：功能未能确认；可见对 QMetaObject::tr 的调用。
// 名称：FUN_41598058
// 地址：0x41598058
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

char * FUN_41598058(char *param_1,int param_2)

{
  QMetaObject::tr(param_1,(char *)&QLibrary::staticMetaObject,param_2);
  return param_1;
}
