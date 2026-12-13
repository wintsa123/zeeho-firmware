// 功能：通过过程链接表转发对 QByteArray::mid 的调用。
// 名称：mid
// 地址：0x135b0
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QByteArray::mid(int param_1,int param_2)

{
  mid(param_1,param_2);
  return;
}
