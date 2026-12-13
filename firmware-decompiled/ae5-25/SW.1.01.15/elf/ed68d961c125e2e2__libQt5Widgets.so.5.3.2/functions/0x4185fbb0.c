// 功能：通过过程链接表转发对 QString::setNum 的调用。
// 名称：setNum
// 地址：0x4185fbb0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QString::setNum(longlong param_1,int param_2)

{
  setNum(param_1,param_2);
  return;
}
