// 功能：功能未能确认；可见计算字符串长度、将 UTF-8 数据转换为 Qt 字符串数据的操作。
// 名称：FUN_41b34202
// 地址：0x41b34202
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

char * FUN_41b34202(char *param_1,char *param_2,int param_3)

{
  if ((param_2 != (char *)0x0) && (param_3 == -1)) {
    strlen(param_2);
  }
  QString::fromUtf8_helper(param_1,(int)param_2);
  return param_1;
}
