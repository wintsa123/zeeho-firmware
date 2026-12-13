// 功能：通过过程链接表转发对 QByteArray::append 的调用。
// 名称：append
// 地址：0x41fe60d0
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QByteArray::append(char *param_1,int param_2)

{
  append(param_1,param_2);
  return;
}
