// 功能：通过过程链接表转发对 QCoreApplication::translate 的调用。
// 名称：translate
// 地址：0x4186a6cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QCoreApplication::translate(char *param_1,char *param_2,char *param_3,int param_4)

{
  translate(param_1,param_2,param_3,param_4);
  return;
}
