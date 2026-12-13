// 功能：通过过程链接表转发对 QString::append 的调用。
// 名称：append
// 地址：0x169c0
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QString::append(QString *param_1)

{
  append(param_1);
  return;
}
