// 功能：功能未能确认；可见对 QMetaObject::tr 的调用。
// 名称：FUN_4191fc6c
// 地址：0x4191fc6c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

char * FUN_4191fc6c(char *param_1,int param_2)

{
  QMetaObject::tr(param_1,(char *)&QFileSystemModel::staticMetaObject,param_2);
  return param_1;
}
