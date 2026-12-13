// 功能：通过过程链接表转发对 QFontMetrics::size 的调用。
// 名称：size
// 地址：0x41865474
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QFontMetrics::size(int param_1,QString *param_2,int param_3,int *param_4)

{
  size(param_1,param_2,param_3,param_4);
  return;
}
