// 功能：通过过程链接表转发对 QString::replace 的调用。
// 名称：replace
// 地址：0x1a960
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QString::replace(int param_1,int param_2,QString *param_3)

{
  replace(param_1,param_2,param_3);
  return;
}
