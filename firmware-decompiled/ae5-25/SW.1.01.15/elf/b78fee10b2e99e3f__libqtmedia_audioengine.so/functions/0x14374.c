// 功能：通过过程链接表转发对 QString::midRef 的调用。
// 名称：midRef
// 地址：0x14374
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QString::midRef(int param_1,int param_2)

{
  midRef(param_1,param_2);
  return;
}
