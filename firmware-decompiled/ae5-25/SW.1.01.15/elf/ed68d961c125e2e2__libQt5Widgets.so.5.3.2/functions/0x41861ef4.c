// 功能：通过过程链接表转发对 QPixmap::scroll 的调用。
// 名称：scroll
// 地址：0x41861ef4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QPixmap::scroll(int param_1,int param_2,QRect *param_3,QRegion *param_4)

{
  scroll(param_1,param_2,param_3,param_4);
  return;
}
