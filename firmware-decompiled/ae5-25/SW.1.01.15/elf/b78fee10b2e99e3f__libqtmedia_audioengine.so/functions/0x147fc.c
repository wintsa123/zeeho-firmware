// 功能：通过过程链接表转发对 QStringRef::toInt 的调用。
// 名称：toInt
// 地址：0x147fc
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QStringRef::toInt(bool *param_1,int param_2)

{
  toInt(param_1,param_2);
  return;
}
