// 功能：通过过程链接表转发对 QMetaObject::tr 的调用。
// 名称：tr
// 地址：0x418663c4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QMetaObject::tr(char *param_1,char *param_2,int param_3)

{
  tr(param_1,param_2,param_3);
  return;
}
