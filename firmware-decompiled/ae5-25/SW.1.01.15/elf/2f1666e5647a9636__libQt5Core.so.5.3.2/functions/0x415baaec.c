// 功能：功能未能确认；可见对 QMetaObject::tr 的调用。
// 名称：FUN_415baaec
// 地址：0x415baaec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

char * FUN_415baaec(char *param_1,int param_2)

{
  QMetaObject::tr(param_1,(char *)&QSharedMemory::staticMetaObject,param_2);
  return param_1;
}
