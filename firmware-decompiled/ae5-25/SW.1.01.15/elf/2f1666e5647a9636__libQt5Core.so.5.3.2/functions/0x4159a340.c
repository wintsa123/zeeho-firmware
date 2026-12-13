// 功能：功能未能确认；可见对 QCoreApplication::translate 的调用。
// 名称：qtTrId
// 地址：0x4159a340
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qtTrId(char const*, int) */

char * qtTrId(char *param_1,int param_2)

{
  int in_r2;

  QCoreApplication::translate
            ((QCoreApplication *)param_1,(char *)0x0,(char *)param_2,(char *)0x0,in_r2);
  return param_1;
}
