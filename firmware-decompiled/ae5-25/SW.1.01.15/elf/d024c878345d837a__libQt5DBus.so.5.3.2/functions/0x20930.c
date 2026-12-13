// 功能：通过过程链接表转发对 QString::multiArg 的调用。
// 名称：multiArg
// 地址：0x20930
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QString::multiArg(int param_1,QString **param_2)

{
  multiArg(param_1,param_2);
  return;
}
